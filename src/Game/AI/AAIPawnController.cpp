#include "Game/AI/AAIPawnControllerExtra.h"

#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State.h"
#include "Game/AI/State_Alert.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIEventListener.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIManager.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cAIPathPoints.h"
#include "Game/AI/cAITimers.h"
#include "Game/AI/cMotionController.h"
#include "Game/AI/cStateStack.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/Class_10E6BEA8.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/LevelExtra.h"
#include "Game/World/cRigidAttachmentManager.h"
#include "Game/World/cUObjectLinkManager.h"

void AdoptCulpritsFaction(AAIPawn* Pawn);

// FUNCTION: 0x10B9B940
void AAIPawnControllerExtra::CreateBrain()
{
    cAIParts* Parts = GetParts();
    if (!Parts->m_Movement)
    {
        EnterMemoryScope();
        Parts->m_Movement = GAME_NEW MovementController(Parts->m_Pawn);
        LeaveMemoryScope();
    }
    if (!Parts->m_Brain)
    {
        EnterMemoryScope();
        Parts->m_Brain = GAME_NEW cAIBrain(Parts->m_Pawn, Parts->m_Movement);
        LeaveMemoryScope();
    }
    if (!Parts->m_States)
    {
        EnterMemoryScope();
        Parts->m_States = GAME_NEW cStateStack(Parts->m_Brain);
        LeaveMemoryScope();
    }
}

// FUNCTION: 0x10B9BAB0
void AAIPawnControllerExtra::CreatePawnWrapper()
{
    cAIParts* Parts = GetParts();
    if (!Parts->m_Pawn)
    {
        Extra(Pawn)->GetLevel();
        if (!Parts->m_EventListener)
        {
            EnterMemoryScope();
            Parts->m_EventListener = GAME_NEW cAIEventListener(this, Pawn, Parts->m_Models);
            LeaveMemoryScope();
        }
        EnterMemoryScope();
        Parts->m_Pawn = GAME_NEW PawnWrapper(Pawn, Parts->m_Models, GEngineSystems->UnknownA8,
            Parts->m_EventListener, GEngineSystems->m_NavMesh, Parts->m_Diagnostics);
        LeaveMemoryScope();
    }
}

// FUNCTION: 0x10B9BC10
void AAIPawnController::Virtual102()
{
    if (Pawn)
    {
        cAIParts* Parts = Extra(this)->GetParts();
        if (Parts)
        {
            Parts->m_Movement->GetMotionController()->PauseAnimation();
            Parts->m_Pawn->m_Suspended = true;
        }
    }
}

// FUNCTION: 0x10B9BC40
bool AAIPawnController::Virtual97(int Other)
{
    if (!Extra(this)->GetParts())
        return false;
    return Extra(this)->GetParts()->m_States->CanConverse((APawn*)Other);
}

// FUNCTION: 0x10B9BC60
void AAIPawnController::Virtual105()
{
    if (Extra(this)->GetParts())
        Extra(this)->GetParts()->m_States->FUN_10b9cbe0();
}

// FUNCTION: 0x10B9BC80
bool AAIPawnControllerExtra::FUN_10b9bc80(AActor* Other, bool A)
{
    if (!GetParts())
        return false;
    return GetParts()->m_States->FUN_10b9d940(Other, A);
}

// FUNCTION: 0x10B9BCA0
bool AAIPawnControllerExtra::SayOneLiner(AActor* Target)
{
    if (!GetParts())
        return false;
    return GetParts()->m_States->GetCurrentState()->SayOneLiner(Target);
}

// FUNCTION: 0x10B9BCD0
void AAIPawnControllerExtra::CreateModels(AAISensoryModel* Sensory, AAIBehaviorModel* Behavior,
    AAIMovementModel* Movement, AAICombatModel* Combat, AAIFactionModel* Faction, char Diagnostics)
{
    cAIParts* Parts = GetParts();
    if (!Parts->m_Models)
    {
        EnterMemoryScope();
        Parts->m_Models = GAME_NEW cAIModels(Sensory, Behavior, Movement, Combat, Faction);
        LeaveMemoryScope();
        Parts->m_Diagnostics = Diagnostics != 0;
    }
}

// FUNCTION: 0x10B9BDA0
void AAIPawnController::Virtual60(int A)
{
    GAIGlobals->m_Manager->Activate(A);
}

// FUNCTION: 0x10B9BDB0
void AAIPawnControllerExtra::ForgetEvidence()
{
    cAIParts* Parts = GetParts();
    if (Parts && Parts->m_Brain)
    {
        Parts->m_Brain->m_Evidence.Reset();
        if (Parts->m_Brain->GetAlertState())
        {
            Parts->m_Brain->GetAlertState()->ResetTimer();
            GAIGlobals->m_Timers->Clear(cAITimers::TIMER_Alert);
        }
    }
}

// FUNCTION: 0x10B9BE00
void AAIPawnController::Serialize(FArchive& Ar)
{
    AActor::Serialize(Ar);
    if (Ar.LicenseeVer() >= 0x20)
    {
        bool HasState = true;
        Ar.Serialize(&HasState, sizeof(HasState));
        if (HasState)
        {
            cAIParts* Parts = Extra(this)->GetParts();
            if (Parts)
            {
                if (Pawn && Ar.IsLoading())
                    Virtual95(Pawn, 1);
                if (Ar.LicenseeVer() >= 0x3F && Parts->m_Pawn)
                    Parts->m_Pawn->Serialize(Ar);
                if (Parts->m_States)
                    Parts->m_States->Serialize(Ar);
                if (Parts->m_Brain)
                    Parts->m_Brain->Serialize(Ar);
                if (Parts->m_Movement)
                    Parts->m_Movement->Serialize(Ar);
                if (Parts->m_Models)
                    Parts->m_Models->Serialize(Ar);
            }
        }
    }
}

// FUNCTION: 0x10B9BF60
void AAIPawnControllerExtra::ReturnToRoutine()
{
    ForgetEvidence();
    cStateStack* States = GetParts()->m_States;
    for (int i = States->GetStates()->m_Count; i > 1; i--)
    {
        switch (States->GetCurrentState()->GetType())
        {
        case STATE_IDLE:
        case STATE_DEAD:
        case STATE_UNCONSCIOUS:
        case STATE_PATROL:
        case STATE_DORMANT:
        case STATE_WANDER:
        case STATE_SIT:
        case STATE_SLEEPING:
            i = 0;
            break;
        default:
            States->PopState();
        }
    }
}

// Whoever has the AI spawned decides whom it fights.
// FUNCTION: 0x10B9C060
void AdoptCulpritsFaction(AAIPawn* Pawn)
{
    if (Pawn && Pawn->IsA(AAIPawn::StaticClass()))
    {
        AAIFactionModel* Faction = GetPawnWrapper(Pawn)->GetModels()->GetFactionModel();
        AActor* Culprit = 0;
        if (Pawn->GetPropertyValue(PROP_Culprit, (int*)&Culprit))
        {
            if (Culprit == GEngineSystems->m_PlayerPawn)
                Extra(Pawn)->FUN_10bc3590(Faction);
            else if (Culprit)
            {
                if (Culprit->IsA(AAIPawn::StaticClass()) && ((AAIPawn*)Culprit)->FactionModel)
                    Extra(Pawn)->FUN_10bc3670(Faction, ((AAIPawn*)Culprit)->FactionModel);
            }
            Extra(Pawn)->FUN_10bc2ff0();
        }

        FRotator Upright = Pawn->Rotation;
        Upright.Roll = Pawn->Rotation.Roll % 0xFFFF;
        if (Upright.Roll != Pawn->Rotation.Roll && Extra((AActor*)Pawn)->GetLevel())
            Extra((AActor*)Pawn)->GetLevel()->SetActorRotation(Pawn, &Upright);
    }
}

// FUNCTION: 0x10B9C180
bool AAIPawnControllerExtra::SitOrSleepOnLink()
{
    cAIParts* Parts = GetParts();
    APawn* Owner = Parts->m_Pawn->GetPawn();
    if (Parts->m_States)
    {
        State* Current = Parts->m_States->GetCurrentState();
        if (Current)
        {
            if (Current->GetType() == STATE_SIT || Current->GetType() == STATE_SLEEPING)
                return false;
        }

        cPtrArray<cLink> Seats;
        GetUObjectLinkManager()->GetLinks(Owner, 0, LINK_Sitting, &Seats);
        if (Seats.m_Count > 0)
        {
            AActor* Seat = CastToActor(Seats[0]->GetTo());
            Parts->m_Pawn->GetLOD()->SetLevel(AILOD_Running, false);
            Parts->m_Pawn->m_Suspended = true;
            Parts->m_States->Sit(Seat);
            return true;
        }
        {
            cPtrArray<cLink> Beds;
            GetUObjectLinkManager()->GetLinks(Owner, 0, LINK_Sleeping, &Beds);
            if (Beds.m_Count > 0)
            {
                AActor* Bed = CastToActor(Beds[0]->GetTo());
                Parts->m_Pawn->GetLOD()->SetLevel(AILOD_Running, false);
                Parts->m_Pawn->m_Suspended = true;
                Parts->m_States->Sleep(Bed);
            }
            else
            {
                return false;
            }
        }
        return true;
    }
    return false;
}

// FUNCTION: 0x10B9C450
void AAIPawnControllerExtra::StartStates(bool Restored)
{
    cAIParts* Parts = GetParts();
    CreateBrain();
    Virtual106();
    if (!Restored)
    {
        PushFirstStates();
        if (GAIGlobals && GAIGlobals->m_PathPoints)
            GAIGlobals->m_PathPoints->StartPath(Parts->m_Pawn, Parts->m_States);
    }
}

// FUNCTION: 0x10B9C4A0
void AAIPawnController::Virtual101(bool Restored)
{
    cAIParts* Parts = Extra(this)->GetParts();
    if (Parts->m_Pawn && Parts->m_Pawn->GetPawn() != Pawn)
    {
        Virtual107();
        Parts->Clear();
    }
    if (!Parts->m_Pawn)
    {
        Extra(this)->CreatePawnWrapper();
        Extra(this)->StartStates(Restored);
        AdoptCulpritsFaction((AAIPawn*)Pawn);
    }
    else
    {
        Parts->m_Pawn->m_Suspended = false;
        Parts->m_Movement->GetMotionController()->ResumeAnimation();
    }
}

// FUNCTION: 0x10B9C520
void AAIPawnController::Destroy()
{
    if (Extra(this)->GetParts())
    {
        Virtual107();
        Extra(this)->GetPartsOwner().Reset();
    }
    AAIController::Destroy();
}

// FUNCTION: 0x10B9C570
bool AAIPawnControllerExtra::HasLeftTheMap()
{
    if (!Pawn)
        return false;

    PawnWrapper* Wrapper = GetParts()->m_Pawn;
    USkeletalMeshInstance* Mesh = Wrapper->GetMeshInstance();
    if (Mesh && !Mesh->FUN_109b2980())
    {
        int Leaving = 0;
        if (Wrapper->GetPawn()->GetPropertyValue(PROP_Leaving, &Leaving) && Leaving)
        {
            ALevelInfo* Info = Extra((AActor*)Wrapper->GetPawn())->GetLevel()->GetLevelInfo();
            if (Info)
            {
                float Distance = 0.0f;
                Info->GetPropertyValue(PROP_LeavingDistance, (int*)&Distance);
                Distance = Distance * 16.0f; // feet to units
                APlayerPawn* Player = Wrapper->GetPlayer();
                if (Player)
                {
                    if (Extra(Player->Location).Minus(Wrapper->GetPawn()->Location).SizeSquared()
                        > Distance * Distance)
                        return true;
                }
            }
        }
    }
    return false;
}

// Has the pawn, and what is attached to it, destroyed at the end of the frame.
// FUNCTION: 0x10B9C670
void DestroyPawn(PawnWrapper* Pawn)
{
    if (GEngineSystems)
    {
        if (GEngineSystems->m_RigidAttachments)
        {
            cPtrArray<cLink> Attachments;
            GEngineSystems->m_RigidAttachments->GetAttachments(Pawn->GetPawn(), &Attachments);
            for (int i = 0; i < Attachments.m_Count; i++)
            {
                UObject* Attached = Attachments[i]->GetTo();
                if (Attached && Attached->IsA(AActor::StaticClass()))
                    GEngineSystems->m_DeletionQueue->Add((AActor*)Attached);
            }
        }
        GEngineSystems->m_DeletionQueue->Add(Pawn->GetPawn());
    }
}
