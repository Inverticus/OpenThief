#include "Game/AI/cMotionControllerAnim.h"

#include "AICore/AICoreClasses.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cAnimPlayback.h"
#include "Game/AI/cLocomotionCommand.h"
#include "Game/AI/cMotionCallback.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/AI/cMoveToAnimCommand.h"
#include "Game/AI/cPlayMotionCommand.h"
#include "Game/AI/cStateStack.h"
#include "Game/AI/cTurnToAnimCommand.h"
#include "Game/Animation/USkeletalMesh.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/FCoords.h"
#include "Game/Core/GameTime.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cIndexedList.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/World/ActorExtra.h"
#include <stdio.h>

static inline float AbsoluteValue(float Value)
{
    return Value >= 0.0f ? Value : -Value;
}

// The direction a rotation faces.
static inline FVector GetDirection(const FRotator& Rotation)
{
    FCoords Coords = FCoords(GUnitCoords).Unrotate(Rotation);
    return Coords.XAxis;
}

// The controller's queue of commands and the index into it.

// FUNCTION: 0x10C2EC90
FVector cMotionControllerAnim::GetAnimMovement(int Anim)
{
    FVector Result(0.0f, 0.0f, 0.0f);
    m_Pawn->GetMeshInstance()->GetAnimMovement(Anim, &Result);
    return Result;
}

// FUNCTION: 0x10C2ECF0
bool cMotionControllerAnim::IsLookTurning()
{
    return m_LookTurning;
}

// FUNCTION: 0x10C2ED00
void cMotionControllerAnim::ClearLookTarget()
{
    m_LookTarget = 0;
    m_LookLocation = FVector(0.0f, 0.0f, 0.0f);
    m_LookEndTime = GetTimeSeconds();
    m_LookRate = 0.0f;
}

// FUNCTION: 0x10C2ED60
void cMotionControllerAnim::SetLookTarget(AActor* Target, float Duration, float Rate)
{
    m_LookTarget = Target;
    if (Duration > 0.0f)
        m_LookEndTime = GetTimeSeconds() + Duration;
    m_LookRate = Rate;
}

// FUNCTION: 0x10C2EDB0
void cMotionControllerAnim::SetLookLocation(const FVector& Location, float Duration, float Rate)
{
    m_LookLocation = Location;
    if (Duration > 0.0f)
        m_LookEndTime = GetTimeSeconds() + Duration;
    m_LookRate = Rate;
}

// FUNCTION: 0x10C2EE10
bool cMotionControllerAnim::IsBowReloadDone()
{
    return m_BowReloadDone;
}

// FUNCTION: 0x10C2EE60
void cMotionControllerAnim::SetAimTarget(AActor* Target)
{
    m_AimTarget = Target;
    m_AimLocation = FVector(0.0f, 0.0f, 0.0f);
}

// FUNCTION: 0x10C2EEB0
bool cMotionControllerAnim::IsAimReached()
{
    return m_AimReached;
}

// FUNCTION: 0x10C2EFC0
bool cMotionControllerAnim::IsOverlayAnimDone()
{
    return !m_OverlayPlaying;
}

// FUNCTION: 0x10C2EFD0
void cMotionControllerAnim::StopOverlayAnim()
{
    if (m_OverlayPlaying)
    {
        if (m_Pawn->GetMeshInstance()->ValidateChannel(MESHCHANNEL_Overlay))
        {
            m_Pawn->GetMeshInstance()->StopChannel(MESHCHANNEL_Overlay);
            m_OverlayPlaying = false;
        }
    }
}

// FUNCTION: 0x10C2F010
cTurnToAnimCommand* cMotionControllerAnim::TurnTo(const FVector& Direction)
{
    return TurnToDirection(Direction, 0.2f, -1.0f)->AsTurnToAnim();
}

// FUNCTION: 0x10C2F030
FRotator cMotionControllerAnim::GetFacingRotation()
{
    FRotator Rotation = m_MovedActor->Rotation;
    m_Pawn->GetRotation(&Rotation);
    Rotation.Pitch = m_RotationOffset.Pitch;
    Rotation.Yaw += m_RotationOffset.Yaw;
    Rotation.Roll = m_RotationOffset.Roll;
    return Rotation;
}

// FUNCTION: 0x10C2F090
void cMotionControllerAnim::SetTargetRate(float Rate)
{
    m_TargetRate = Rate;
}

// The changes of stance that are not to a melee weapon, a bow or a wand.
// FUNCTION: 0x10C2F170
bool IsStanceTransition(int Motion)
{
    return Motion == MOTION_TransitionToPistolAim || Motion == MOTION_TransitionToRifleAim
        || Motion == MOTION_TransitionToPistol || Motion == MOTION_TransitionToRifle
        || Motion == MOTION_TransitionToPistolCrouch || Motion == MOTION_TransitionToRifleCrouch
        || Motion == MOTION_TransitionToGrenade || Motion == MOTION_TransitionToStanding
        || Motion == MOTION_TransitionToSitting;
}

// FUNCTION: 0x10C2F1B0
float cMotionControllerAnim::GetTurnSpeedMultiplier()
{
    if (m_Pawn->GetBrain()->GetAlertLevel() != 3 && !m_Pawn->GetBrain()->IsInCombat())
    {
        if (m_Pawn->GetStateStack())
        {
            if (m_Pawn->GetStateStack()->GetCurrentState()->GetType() == STATE_SCRIPTED_CONVERSATION)
                return m_Pawn->GetModels()->GetMovementModel()->ConversationTurnSpeedMultiplier;
        }
        return 1.0f;
    }
    return m_Pawn->GetModels()->GetMovementModel()->CombatTurnSpeedMultiplier;
}

// FUNCTION: 0x10C2F240
bool cMotionControllerAnim::IsRootBoneOnly()
{
    if (m_Pawn->GetMeshInstance())
        return m_Pawn->GetMeshInstance()->IsRootBoneOnly() != 0;
    return false;
}

// FUNCTION: 0x10C2F270
void cMotionControllerAnim::SetRootBoneOnly(unsigned char Enabled)
{
    if (m_Pawn->GetMeshInstance())
        m_Pawn->GetMeshInstance()->SetRootBoneOnly(Enabled);
}

// FUNCTION: 0x10C2F2A0
void cMotionControllerAnim::PauseAnimation()
{
    if (m_Pawn->GetMeshInstance())
        m_Pawn->GetMeshInstance()->PauseAnimation();
}

// FUNCTION: 0x10C2F2D0
bool cMotionControllerAnim::IsAnimationPaused()
{
    if (m_Pawn->GetMeshInstance())
        return m_Pawn->GetMeshInstance()->IsAnimationPaused() != 0;
    return false;
}

// FUNCTION: 0x10C2F300
void cMotionControllerAnim::ResumeAnimation()
{
    if (!m_Frozen && m_Pawn->GetMeshInstance())
        m_Pawn->GetMeshInstance()->ResumeAnimation();
}

// FUNCTION: 0x10C2F330
void cMotionControllerAnim::Unfreeze()
{
    m_Frozen = false;
    ResumeAnimation();
}

// FUNCTION: 0x10C2F430
void cMotionControllerAnim::TurnToRotation(const FRotator& Rotation, float Tolerance, float BlendTime)
{
    FVector Direction = GetDirection(Rotation);
    TurnToDirection(Direction, Tolerance, BlendTime);
}

// FUNCTION: 0x10C2F4A0
void cMotionControllerAnim::GetDebugText(char* Buffer)
{
    sprintf(Buffer, "%s: %d", GMotions[GetCurrentMotion()].m_Name.m_Text,
        GMotions[GetCurrentMotion()].m_Flags);
}

// FUNCTION: 0x10C2F4F0
cAnimPlayback* cMotionControllerAnim::GetPlayback(cLocomotionCommand* Command)
{
    if (!Command)
        return 0;
    switch (Command->GetType())
    {
    case cLocomotionCommand::TYPE_MoveToAnim:
        return static_cast<cMoveToAnimCommand*>(Command);
    case cLocomotionCommand::TYPE_TurnToAnim:
        return static_cast<cTurnToAnimCommand*>(Command);
    case cLocomotionCommand::TYPE_PlayMotion:
        return static_cast<cPlayMotionCommand*>(Command);
    default:
        return 0;
    }
}

// FUNCTION: 0x10C2F530
int cMotionControllerAnim::GetStance()
{
    return m_Stance;
}

// FUNCTION: 0x10C2F540
void cMotionControllerAnim::SetStance(int Stance)
{
    m_Stance = Stance;
}

// FUNCTION: 0x10C2F550
void cMotionControllerAnim::SetKeyValue(int Key, int Value)
{
    m_Key = Key;
    m_Value = Value;
}

// FUNCTION: 0x10C2F570
bool cMotionControllerAnim::FindValue(int Key, int* Value)
{
    if (Key == m_Key)
    {
        *Value = m_Value;
        return true;
    }
    return false;
}

// FUNCTION: 0x10C2F5A0
void cMotionControllerAnim::ClearKeyValue()
{
    m_Key = 0;
    m_Value = 0;
    Unknown158 = 0;
    Unknown148 = 0;
}

// FUNCTION: 0x10C2F5C0
void cMotionControllerAnim::TurnFast()
{
    m_TurnsFast = true;
}

// FUNCTION: 0x10C2F5D0
void cMotionControllerAnim::ClearReferencesTo(AActor* Actor)
{
    if (m_LookTarget == Actor)
        m_LookTarget = 0;
    if (m_AimTarget == Actor)
        m_AimTarget = 0;
}

// FUNCTION: 0x10C2F600
void cMotionControllerAnim::ResetMove()
{
    m_Move = FVector(0, 0, m_Move.Z);
    m_RotationOffset = FRotator(0, 0, 0);
    UnknownDC = 0;
}

// FUNCTION: 0x10C2F650
void cMotionControllerAnim::AddMove(const FVector* Move)
{
    m_Move += *Move;
    m_Move.Z = Move->Z;
}

// FUNCTION: 0x10C2F870
void cMotionControllerAnim::SetMoveVelocity(const FVector& Velocity)
{
    m_HasMoveVelocity = true;
    m_MoveVelocity = Velocity;
}

// FUNCTION: 0x10C2F8A0
bool cMotionControllerAnim::GetMoveVelocity(FVector* Velocity)
{
    if (m_HasMoveVelocity)
    {
        *Velocity = m_MoveVelocity;
        return true;
    }
    return false;
}

// FUNCTION: 0x10C2F960
void cMotionControllerAnim::FadeOutOverlayMotion()
{
    m_Overlay.m_BlendingOut = true;
}

// FUNCTION: 0x10C2F970
USkeletalMesh* cMotionControllerAnim::GetSkeletalMesh()
{
    if (!m_SkeletalMesh)
        m_SkeletalMesh = Cast<USkeletalMesh>((UObject*)Extra(m_Pawn->GetPawn())->GetMesh());
    return m_SkeletalMesh;
}

// FUNCTION: 0x10C30170
void cMotionControllerAnim::StartBowReload()
{
    USkeletalMeshInstance* Mesh = m_Pawn->GetMeshInstance();
    if (Mesh)
    {
        int Anim = FindAnim(MOTION_BowReload, GetStance(), 1);
        if (Anim)
        {
            Mesh->ValidateChannel(MESHCHANNEL_BowReload);
            Mesh->SetActiveChannel(MESHCHANNEL_BowReload);
            m_BowReloadDone = false;
            cAnimChannel& Channel = Mesh->m_Channels[MESHCHANNEL_BowReload];
            if (Channel.m_AnimName != Mesh->AnimGetName(Anim))
                Mesh->PlayAnim(Anim, 1.0f, 0, 0, -1.0f, -1, 0, 1);
            FName Bone("M1 L clavicle");
            Mesh->SetBlendParams(1.0f, 0, 0, Bone);
        }
    }
}

// FUNCTION: 0x10C30350
int cMotionControllerAnim::AngleDifference(FRotator A, FRotator B)
{
    int X = (A.Yaw % 0xFFFF + 0xFFFF) % 0xFFFF;
    int Y = (B.Yaw % 0xFFFF + 0xFFFF) % 0xFFFF;
    int Difference = X - Y;
    if (Difference < 0)
        Difference = -Difference;
    if (Difference > 0x7FFF)
    {
        if (X > 0x7FFF)
            X -= 0xFFFF;
        if (Y > 0x7FFF)
            Y -= 0xFFFF;
    }
    return X - Y;
}

// FUNCTION: 0x10C30640
void cMotionControllerAnim::Freeze()
{
    m_Frozen = true;
    PauseAnimation();
    cCharacterBody* Body = GetPhysicsObject(GetPawnWrapper()->GetPawn())->Virtual8();
    if (Body && Body->Unknown004 == 2)
        Body->m_AnimMove = FVector(0.0f, 0.0f, 0.0f);
}

// FUNCTION: 0x10C306B0
void cMotionControllerAnim::ClearRootMotion()
{
    if (AbsoluteValue(m_RootMotion.X) >= 1e-5)
        m_RootMotion.X = 0.0f;
    float SizeY = AbsoluteValue(m_RootMotion.Y);
    m_HasRootMotion = false;
    if (SizeY >= 1e-5)
        m_RootMotion.Y = 0.0f;
}

// FUNCTION: 0x10C30700
void cMotionControllerAnim::NotifyMoveToReached()
{
    m_Notifying = true;
    for (int i = 0; i < m_MotionCallbacks.m_Count; i++)
        m_MotionCallbacks[i]->OnMoveToReached();
    m_Notifying = false;
}

// FUNCTION: 0x10C30750
void cMotionControllerAnim::NotifyTurnToReached(const FVector& Target, float Tolerance)
{
    m_Notifying = true;
    for (int i = 0; i < m_MotionCallbacks.m_Count; i++)
        m_MotionCallbacks[i]->OnTurnToReached(Target, Tolerance);
    m_Notifying = false;
}

// FUNCTION: 0x10C307A0
void cMotionControllerAnim::NotifyMotionEnd(int Motion, FName Anim)
{
    m_Notifying = true;
    for (int i = 0; i < m_MotionCallbacks.m_Count; i++)
        m_MotionCallbacks[i]->OnMotionEnd(Motion, Anim);
    m_Notifying = false;
}

// FUNCTION: 0x10C30D10 ?Insert@?$cHashTable@PAXPAU?$cListNode@PAVcLocomotionCommand@@@@V?$cHashTraits@PAX@@@@QAEHABQAXABQAU?$cListNode@PAVcLocomotionCommand@@@@@Z

// FUNCTION: 0x10C30E90 ?Rehash@?$cHashTable@PAXPAU?$cListNode@PAVcLocomotionCommand@@@@V?$cHashTraits@PAX@@@@AAEXH@Z

// FUNCTION: 0x10C311D0
void cMotionControllerAnim::UpdateBowReload()
{
    USkeletalMeshInstance* Mesh = m_Pawn->GetMeshInstance();
    if (Mesh)
    {
        if (Mesh->GetAnimFrame(MESHCHANNEL_BowReload) < 0.0f)
        {
            m_BowReloadDone = true;
            BlendOutChannel(MESHCHANNEL_BowReload, 0.0f);
        }
    }
}

// FUNCTION: 0x10C31210
void cMotionControllerAnim::UpdateRate(float DeltaTime)
{
    cLocomotionCommand* Command = m_Queue.GetFirst();
    if (!Command)
        return;
    cAnimPlayback* Playback = GetPlayback(Command);
    if (!Playback)
        return;
    if (!(m_TargetRate <= 0.0f))
    {
        float Rate = Playback->GetRate();
        Rate = GetPawnWrapper()->GetModels()->GetBehaviorFloat(PROP_SearchRedInterpolationRate) * (m_TargetRate - Rate) + Rate;
        Playback->SetRate(Rate);
    }
}

// FUNCTION: 0x10C32280
int cMotionControllerAnim::GetCurrentMotion()
{
    if (m_Queue.GetFirst())
        return m_Queue.GetFirst()->GetMotion();
    return 0;
}

// FUNCTION: 0x10C322B0
cLocomotionCommand* cMotionControllerAnim::GetCurrentCommand()
{
    if (m_Queue.GetFirst())
        return m_Queue.GetFirst();
    return 0;
}

// FUNCTION: 0x10C322D0
void cMotionControllerAnim::GetAnimTimes(float* Time, float* EndTime)
{
    cLocomotionCommand* Command = m_Queue.GetFirst();
    if (!Command)
        return;
    cAnimPlayback* Playback = GetPlayback(Command);
    if (!Playback)
        return;
    if (Time)
        *Time = Playback->GetTime();
    if (EndTime)
        *EndTime = Playback->GetEndTime();
}

// FUNCTION: 0x10C323A0 ?Append@?$cIndexedList@PAVcLocomotionCommand@@@@QAEXPAVcLocomotionCommand@@@Z

// FUNCTION: 0x10C324E0 ?Remove@?$cHashTable@PAXPAU?$cListNode@PAVcLocomotionCommand@@@@V?$cHashTraits@PAX@@@@QAE_NABQAX@Z

// FUNCTION: 0x10C325E0 ?Clear@?$cHashTable@PAXPAU?$cListNode@PAVcLocomotionCommand@@@@V?$cHashTraits@PAX@@@@QAEXH@Z

// FUNCTION: 0x10C32880
void cMotionControllerAnim::CrossFade(cLocomotionCommand* From, cLocomotionCommand* To)
{
    cAnimPlayback* FromPlayback = GetPlayback(From);
    cAnimPlayback* ToPlayback = GetPlayback(To);
    if (!To->IsActive())
    {
        To->Start();
        m_Stance = GetStanceAfter(ToPlayback, m_Stance);
    }
    FromPlayback->SetAlpha(1.0f);
    ToPlayback->SetAlpha(0.0f);
    FromPlayback->SetBlendTime(ToPlayback->GetBlendTime());
    FromPlayback->SetTargetAlpha(0.0f);
    ToPlayback->SetBlendTime(ToPlayback->GetBlendTime());
    ToPlayback->SetTargetAlpha(1.0f);
    FromPlayback->SetBlending(true);
    ToPlayback->SetBlending(true);
}

// FUNCTION: 0x10C32A70
bool cMotionControllerAnim::LocomotionCommandQueue(cLocomotionCommand* Command)
{
    if (!Command)
        return false;
    Enqueue(Command, false);
    return true;
}

// FUNCTION: 0x10C32A90
bool cMotionControllerAnim::StartCommand(cLocomotionCommand* Command)
{
    if (Command && ReplaceCommands(Command) == true)
    {
        Command->Start();
        cAnimPlayback* Playback;
        switch (Command->GetType())
        {
        case cLocomotionCommand::TYPE_MoveToAnim:
            Playback = static_cast<cMoveToAnimCommand*>(Command);
            break;
        case cLocomotionCommand::TYPE_TurnToAnim:
            Playback = static_cast<cTurnToAnimCommand*>(Command);
            break;
        case cLocomotionCommand::TYPE_PlayMotion:
            Playback = static_cast<cPlayMotionCommand*>(Command);
            break;
        default:
            return false;
        }
        if (Playback)
            m_Stance = GetStanceAfter(Playback, m_Stance);
    }
    return false;
}

// FUNCTION: 0x10C32AF0
void cMotionControllerAnim::AddMotionCallback(cMotionCallback* Callback)
{
    for (int i = 0; i < m_MotionCallbacks.m_Count; i++)
    {
        if (m_MotionCallbacks[i] == Callback)
            return;
    }
    m_MotionCallbacks.Append(Callback);
}

// FUNCTION: 0x10C32B40
void cMotionControllerAnim::RemoveMotionCallback(cMotionCallback* Callback)
{
    int Count = m_MotionCallbacks.m_Count;
    cPtrArray<cMotionCallback>& Callbacks = m_MotionCallbacks;
    for (int i = 0; i < Count; i++)
    {
        if (m_MotionCallbacks[i] == Callback)
        {
            int Last = Callbacks.m_Count - 1;
            cMotionCallback* Moved = Callbacks[Last];
            cMotionCallback* Removed = Callbacks[i];
            Callbacks[i] = Moved;
            Callbacks[Last] = Removed;
            Callbacks.SetCount(Callbacks.m_Count - 1);
            return;
        }
    }
}

// FUNCTION: 0x10C32BA0 ?Remove@?$cIndexedList@PAVcLocomotionCommand@@@@QAEPAVcLocomotionCommand@@PAV2@@Z

// FUNCTION: 0x10C32C30 ?GetNext@?$cIndexedList@PAVcLocomotionCommand@@@@QAEPAVcLocomotionCommand@@PAV2@@Z
template class cIndexedList<cLocomotionCommand*>;

// FUNCTION: 0x10C32C70 ??1?$cHashTable@PAXPAU?$cListNode@PAVcLocomotionCommand@@@@V?$cHashTraits@PAX@@@@QAE@XZ
template class cHashTable<void*, cListNode<cLocomotionCommand*>*>;

// FUNCTION: 0x10C334A0
bool cMotionControllerAnim::HasNoRotationMotion()
{
    for (cLocomotionCommand* Command = m_Queue.GetFirst(); Command; Command = m_Queue.GetNext(Command))
    {
        if (GMotions[Command->GetMotion()].m_Flags & MOTIONFLAG_NoRotation)
            return true;
    }
    return false;
}

// FUNCTION: 0x10C339C0
bool cMotionControllerAnim::IsMovingOrTurning()
{
    cLocomotionCommand* Command = m_Queue.GetFirst();
    if (!Command)
        return false;
    cLocomotionCommand* Next = m_Queue.GetNext(Command);
    cAnimPlayback* Playback = GetPlayback(Command);
    if (Next && Playback && Playback->IsBlending())
    {
        if (Command->GetType() != cLocomotionCommand::TYPE_PlayMotion)
            return true;
        if (Playback->IsBlending())
            return Next->GetType() != cLocomotionCommand::TYPE_PlayMotion;
        return false;
    }
    return Command->GetType() != cLocomotionCommand::TYPE_PlayMotion;
}

// FUNCTION: 0x10C33AA0
bool cMotionControllerAnim::IsMoving()
{
    cLocomotionCommand* Command = m_Queue.GetFirst();
    if (Command)
    {
        if (Command->GetType() == cLocomotionCommand::TYPE_MoveToAnim)
            return true;
        cAnimPlayback* Playback = GetPlayback(Command);
        if (Playback && Playback->IsBlending())
        {
            cLocomotionCommand* Next = m_Queue.GetNext(Command);
            if (Next)
                return Next->GetType() == cLocomotionCommand::TYPE_MoveToAnim;
        }
    }
    return false;
}

// FUNCTION: 0x10C33BC0
void cMotionControllerAnim::CheckMoveToReached()
{
    for (cLocomotionCommand* Command = m_Queue.GetFirst(); Command; Command = m_Queue.GetNext(Command))
    {
        if (!Command->IsActive())
            break;
        cMoveToAnimCommand* Move = Command->AsMoveToAnim();
        if (Move && Move->IsInRange())
            NotifyMoveToReached();
    }
}

// FUNCTION: 0x10C33C40
void cMotionControllerAnim::CheckTurnToReached()
{
    for (cLocomotionCommand* Command = m_Queue.GetFirst(); Command; Command = m_Queue.GetNext(Command))
    {
        if (!Command->IsActive())
            break;
        cTurnToAnimCommand* Turn = Command->AsTurnToAnim();
        if (Turn && Turn->IsFacingTarget())
            NotifyTurnToReached(Turn->GetTarget(), Turn->GetTolerance());
    }
}

// FUNCTION: 0x10C33CE0
void cMotionControllerAnim::UpdateCommands(float DeltaTime)
{
    for (cLocomotionCommand* Command = m_Queue.GetFirst(); Command; Command = m_Queue.GetNext(Command))
    {
        if (!Command->IsActive())
            break;
        Command->Update(DeltaTime);
    }
}

// FUNCTION: 0x10C33FC0
cLocomotionCommand* cMotionControllerAnim::FindCommandOnChannel(int Channel)
{
    for (cLocomotionCommand* Command = m_Queue.GetFirst(); Command; Command = m_Queue.GetNext(Command))
    {
        if (GetPlayback(Command)->GetChannel() == Channel)
            return Command;
    }
    return 0;
}

// FUNCTION: 0x10C35650
float cMotionControllerAnim::FUN_10c35650()
{
    return Unknown64;
}

// FUNCTION: 0x10C35670
void cMotionControllerAnim::SetRotation(const FRotator& Rotation)
{
    m_Rotation = Rotation;
    m_HasRotation = true;
}

// FUNCTION: 0x10C356A0
void cMotionControllerAnim::ClearMoveVelocity()
{
    m_HasMoveVelocity = false;
}
