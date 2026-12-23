#include "Game/Player/GState.h"

#include "Core/Core.h"
#include "Game/AI/AIEnums.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Camera/cT3Camera.h"
#include "Game/Core/Angles.h"
#include "Game/Core/FCoords.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Input/cAxisPresses.h"
#include "Game/Input/cCommandPresses.h"
#include "Game/Inventory/cInventorySelection.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Physics/cPhysicsWorld.h"
#include "Game/Player/GarrettDirections.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/GarrettSearch.h"
#include "Game/Player/PlayerMovement.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/Player/cPlayerTurner.h"
#include "Game/World/cActorValueKey.h"
#include "T3Player/T3PlayerClasses.h"
#include <math.h>

// How far ahead he looks for a wall to climb.
const float GWallReach = 64.0f;
// What faces up more than this is a slope, no wall.
const float GMaxWallNormalZ = 0.01f;

// FUNCTION: 0x10B3ACB0
GState::GState()
{
    m_Anim = ANIM_NONE;
    m_Animator = 0;
}

// FUNCTION: 0x10B3ACE0
void GState::Look(AGarrett* Garrett, float Yaw, float Pitch)
{
    cT3Camera* Camera = GGameSystems->m_Camera;
    if (Camera->DoesLookTurnPlayer())
    {
        Garrett->newYawRot = Yaw;
        Garrett->newPitchRot = Pitch;
    }
    else
    {
        Garrett->newYawRot = 0;
        Garrett->newPitchRot = 0;
    }
    Camera->Look(Yaw, Pitch);
}

// FUNCTION: 0x10B3AD30
int GState::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    return GetState();
}

// FUNCTION: 0x10B3AD40
cLookLimits GState::GetLookLimits()
{
    return *GetDefaultLookLimits();
}

// FUNCTION: 0x10B3AD70
float GState::GetWallReach()
{
    return GWallReach;
}

// FUNCTION: 0x10B3AD80
float GState::GetHangDistance()
{
    return 14.0f;
}

// FUNCTION: 0x10B3AD90
int GState::HasWallClimbing(AGarrett* Garrett)
{
    return GetStats()->GetFlag("PlayerHasWallClimbing");
}

// FUNCTION: 0x10B3ADC0
void GState::EnableItemSearch(AGarrett* Garrett)
{
    Garrett->CanDoItemSearch = 1;
}

// FUNCTION: 0x10B3ADD0
int __stdcall GState::GetArmsState(unsigned char WeaponStance)
{
    switch (WeaponStance)
    {
    case eWS_BLACKJACK:
    case eWS_DAGGER:
        return PSTATE_ArmsDagger;
    case eWS_BOW:
        return PSTATE_ArmsBowDraw;
    }
    return PSTATE_None;
}

// The body follows the head while Garrett walks. While he stands only the head turns.
// FUNCTION: 0x10B3AE00
void __stdcall GState::TurnBody(AGarrett* Garrett)
{
    if (!IsMoveStickPushed() && Garrett->BodyMovementType != ERT_RotateBodyOnly)
    {
        GetPlayerTurner()->TurnHead(Garrett);
        return;
    }
    GetCameraFollower()->FollowCamera(Garrett);
    GetPlayerTurner()->TurnHeadAndBody(Garrett, 1.0f);
}

// FUNCTION: 0x10B3AE50
void GState::ForceArms(AGarrett* Garrett)
{
    Garrett->ArmUse = EAU_FORCED_ARMS;
    GetSelection()->OccupyHands();
}

// FUNCTION: 0x10B3AE70
void GState::ForceBody(AGarrett* Garrett)
{
    Garrett->ArmUse = EAU_FORCED_BODY;
    GetSelection()->OccupyHands();
}

// FUNCTION: 0x10B3AE90
void GState::FreeArms(AGarrett* Garrett)
{
    Garrett->ArmUse = EAU_FREE;
    GetSelection()->FreeHands();
}

// FUNCTION: 0x10B3AED0
int GState::Update(AGarrett* Garrett)
{
    cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
    Body->m_DesiredVelocity = Garrett->Velocity;
    Body->m_Acceleration = 1000.0f;
    return GetState();
}

// FUNCTION: 0x10B3AF10
float GState::GetEyeHeight(AGarrett* Garrett)
{
    FVector RootPosition = Extra(Garrett)->GetMeshInstance()->m_RootPosition;
    return RootPosition.Z;
}

// FUNCTION: 0x10B3AF40
cCharacterBody* __stdcall GState::GetBody(AGarrett* Garrett)
{
    return GetPhysicsObject(Garrett)->GetCharacterBody();
}

// FUNCTION: 0x10B3AF60
bool GState::ApplyAnimMotion(AGarrett* Garrett)
{
    cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
    FVector Move = m_Animator->TakeRootMotion();
    if (Move.X == 0.0f && Move.Y == 0.0f && Move.Z == 0.0f)
        return true;
    if (Body->IsMoveBlocked(&Move, 0))
    {
        Body->m_AnimMove = FVector(0.0f, 0.0f, 0.0f);
        return false;
    }
    Body->m_AnimMove = Move;
    return true;
}

// FUNCTION: 0x10B3B030
void GState::BeginClimbing(AGarrett* Garrett)
{
    cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
    Body->Unknown020 = FVector(0.0f, 0.0f, 0.0f);
    Body->m_DesiredVelocity = FVector(0.0f, 0.0f, 0.0f);
    Body->SetState(cCharacterBody::STATE_Climbing, 1, 0);
}

// FUNCTION: 0x10B3B0B0
void GState::BeginScriptedMove(AGarrett* Garrett)
{
    cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
    Body->Unknown020 = FVector(0.0f, 0.0f, 0.0f);
    Body->m_DesiredVelocity = FVector(0.0f, 0.0f, 0.0f);
    Body->SetState(cCharacterBody::STATE_Scripted, 1, 0);
}

// Hands the body back to gravity, from rest.
// FUNCTION: 0x10B3B130
void GState::DropBody(AGarrett* Garrett)
{
    cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
    Body->SetState(cCharacterBody::STATE_InAir, 1, 0);
    Body->Unknown020 = FVector(0.0f, 0.0f, 0.0f);
    Body->m_DesiredVelocity = FVector(0.0f, 0.0f, 0.0f);
    Body->m_AnimMove = FVector(0.0f, 0.0f, 0.0f);
    Garrett->Velocity = FVector(0.0f, 0.0f, 0.0f);
}

// FUNCTION: 0x10B3B220
void GState::Crouch(AGarrett* Garrett)
{
    cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
    Body->SetCrouched(1);
    if (Body->m_Crouched)
        Garrett->isCrouching = 1;
}

// FUNCTION: 0x10B3B260
void GState::Uncrouch(AGarrett* Garrett)
{
    cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
    Body->SetCrouched(0);
    if (!Body->m_Crouched)
        Garrett->isCrouching = 0;
}

// FUNCTION: 0x10B3B2A0
int __stdcall GState::FindClimbableWall(FVector* Start, FVector* Direction, FVector* Location, FVector* Normal)
{
    FVector End = *Start;
    FVector From = *Start;
    End += *Direction * GWallReach;

    cTraceHit Hit;
    if (GetPhysicsWorld()->Trace(From, End, 3, &Hit, 0))
    {
        if (Hit.m_Normal.Z <= GMaxWallNormalZ)
        {
            *Normal = Hit.m_Normal;
            *Location = Hit.m_Location;
            if (Hit.m_Target->m_Actor)
                return IsMaterialClimbable(
                    FindMaterial(Hit.m_Target->m_Actor, Hit.Unknown20 == -1 ? Hit.Unknown24 : Hit.Unknown20));
        }
    }
    return 0;
}

// FUNCTION: 0x10B3B400
void GState::DisableItemSearch(AGarrett* Garrett)
{
    Garrett->CanDoItemSearch = 0;
    if (Garrett->curTarget)
    {
        int Result = 0;
        cActorValueKey Key(0);
        GMessageRouter->Send(MSG_Unhighlighted, Garrett->curTarget, &Key, &Result);
        Garrett->curTarget = 0;
    }
}

// FUNCTION: 0x10B3B490
void __stdcall GState::FrobTarget(AGarrett* Garrett)
{
    if (GGameSystems->m_AxisPresses->TakePress(AXIS_FrobAnalog) > 0.0f && Garrett->curTarget)
    {
        Frob(Garrett);
        if (Garrett->curTarget)
        {
            int Result = 0;
            cActorValueKey Key(0);
            GMessageRouter->Send(MSG_Unhighlighted, Garrett->curTarget, &Key, &Result);
        }
        Garrett->curTarget = 0;
    }
}

// FUNCTION: 0x10B3B700
FVector GState::GetDismountOffset(AGarrett* Garrett)
{
    FVector Forward = GetFlatBodyForward(Garrett) * 0.0f;
    return FVector(Forward.X, Forward.Y, Forward.Z + 4.8f);
}

// FUNCTION: 0x10B3B750
int GState::PickForwardDirection(int Previous, FVector* Stick)
{
    if (Previous == MOVE_Left)
    {
        FVector Left;
        Left = FVector(0.0f, -1.0f, 0.0f);
        FVector Way = *Stick;
        Way.Normalize();
        float Angle = fabs(acos(Dot(Left, Way)) * 57.29577951308232);
        if (!(Angle > 75.0f))
            return MOVE_Left;
    }
    else if (Previous == MOVE_Right)
    {
        FVector Right;
        Right = FVector(0.0f, 1.0f, 0.0f);
        FVector Way = *Stick;
        Way.Normalize();
        float Angle = fabs(acos(Dot(Right, Way)) * 57.29577951308232);
        if (!(Angle > 75.0f))
            return MOVE_Right;
    }
    return MOVE_Forward;
}

// FUNCTION: 0x10B3B9D0
int GState::PickLeftDirection(int Previous, FVector* Stick)
{
    if (Previous == MOVE_Forward)
    {
        FVector Forward;
        Forward = FVector(1.0f, 0.0f, 0.0f);
        FVector Way = *Stick;
        Way.Normalize();
        float Angle = fabs(acos(Dot(Forward, Way)) * 57.29577951308232);
        if (!(Angle > 75.0f))
            return MOVE_Forward;
    }
    else if (Previous == MOVE_Backward)
    {
        FVector Backward;
        Backward = FVector(-1.0f, 0.0f, 0.0f);
        FVector Way = *Stick;
        Way.Normalize();
        float Angle = fabs(acos(Dot(Backward, Way)) * 57.29577951308232);
        if (!(Angle > 75.0f))
            return MOVE_Backward;
    }
    return MOVE_Left;
}

// FUNCTION: 0x10B3BB10
int GState::PickRightDirection(int Previous, FVector* Stick)
{
    if (Previous == MOVE_Forward)
    {
        FVector Forward;
        Forward = FVector(1.0f, 0.0f, 0.0f);
        FVector Way = *Stick;
        Way.Normalize();
        float Angle = acos(Dot(Forward, Way)) * 57.29577951308232;
        if (fabs(Angle) > 75.0f)
            return MOVE_Right;
        return MOVE_Forward;
    }
    else if (Previous == MOVE_Backward)
    {
        FVector Backward;
        Backward = FVector(-1.0f, 0.0f, 0.0f);
        FVector Way = *Stick;
        Way.Normalize();
        float Angle = acos(Dot(Backward, Way)) * 57.29577951308232;
        if (!(fabs(Angle) > 75.0f))
            return MOVE_Backward;
    }
    return MOVE_Right;
}

// FUNCTION: 0x10B3BC50
bool GState::ToggleCrouch(AGarrett* Garrett)
{
    if (GetCommandPresses()->IsPressed(COMMAND_Crouch))
    {
        if (!Garrett->isCrouching)
        {
            GetCommandPresses()->Clear(COMMAND_Crouch);
            cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
            Body->SetCrouched(1);
            if (Body->m_Crouched)
                Garrett->isCrouching = 1;
            if (Garrett->isCrouching)
                return true;
        }
        else if (CanStandUp(Garrett))
        {
            GetCommandPresses()->Clear(COMMAND_Crouch);
            Uncrouch(Garrett);
            if (!Garrett->isCrouching)
                return true;
            Garrett->isCrouching = 0;
            Crouch(Garrett);
        }
    }
    return false;
}

// FUNCTION: 0x10B3C740
int GState::GetMoveDirection(int Previous)
{
    float StickX;
    float StickY;
    return GetMoveDirectionAndStick(Previous, &StickX, &StickY);
}

// FUNCTION: 0x10B3C760
bool GState::CanMoveByAnim(AGarrett* Garrett, int Anim, bool NeedsFloor)
{
    FVector Offset = *m_Animator->GetBaseTranslation(Anim);
    FCoords Coords(FVector(0.0f, 0.0f, 0.0f));
    Coords.Rotate(Garrett->Rotation);
    Offset = Coords.Transform(Offset);
    return CanMoveBy(Garrett, Offset, NeedsFloor);
}

// Tries with the body crouched, and lets it stand up again.
// FUNCTION: 0x10B3C860
bool GState::CanCrouchMoveBy(AGarrett* Garrett, const FVector& Offset, bool NeedsFloor)
{
    cCharacterBody* Body = GetPhysicsObject(Garrett)->Virtual8();
    if (Body)
    {
        bool Crouched = Body->m_Crouched;
        if (!Crouched)
            Body->SetCrouched(1);
        bool Clear = CanMoveBy(Garrett, Offset, NeedsFloor);
        if (!Crouched)
            Body->SetCrouched(0);
        return Clear;
    }
    return false;
}

// Vaults the railing in front of a jumping Garrett who moves: he walks up to it and plays the vault.
// Inline in GState.h: most states read no input before they update.
// FUNCTION: 0x10B3E160 ?CheckInput@GState@@UAEHPAVAGarrett@@@Z

// FUNCTION: 0x10B4FAC0
int GState::TryVault(AGarrett* Garrett, bool Jumping, float Speed)
{
    if (!Jumping)
        return PSTATE_None;
    if (Speed == 0.0f)
        return PSTATE_None;
    if (FindRailingToVault(Garrett) && Garrett->railToVault && CanMoveByAnim(Garrett, ANIM_VaultRail, false))
    {
        Garrett->moveToLoc = Garrett->Location;
        FVector Normal = Garrett->railToVaultNormal;
        Garrett->moveToYaw = WrapAngle((int)(atan2(Normal.Y, Normal.X) * 10430.060040584269 + 32767.0));
        Garrett->AnimToPlay = ANIM_VaultRail;
        Garrett->NextState = PSTATE_PlayAnim;
        Garrett->MtNextState = PSTATE_Air;
        return PSTATE_MoveTo;
    }
    return PSTATE_None;
}
