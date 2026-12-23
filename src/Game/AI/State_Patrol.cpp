#include "Game/AI/State_Patrol.h"
#include "Game/AI/AIGeometry.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MC_MoveToPoint.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIPathPoints.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Messages.h"
#include "Game/Core/cMessageRouter.h"

// FUNCTION: 0x10BECEA0
void State_Patrol::FUN_10becea0(AActor* PathPoint)
{
    AActor* Reached = PathPoint;
    GMessageRouter->Send(MSG_PatrolPointReached, m_Brain->m_Pawn->GetPawn(), 0, &Reached);
}

// FUNCTION: 0x10BECEE0
void State_Patrol::SetStart(UObject* PathPoint)
{
    m_Start = PathPoint;
}

// FUNCTION: 0x10BECEF0
void State_Patrol::NotifyDeactivated()
{
    State::NotifyActivated(false);
}

// FUNCTION: 0x10BECF00
void State_Patrol::FUN_10becf00(const cMoveParams& Params)
{
    if (m_Destination)
    {
        EnterMemoryScope();
        MC_MoveToPoint* Command =
            GAME_NEW MC_MoveToPoint(GetMotionController(), Params, this, *m_Destination, 0, 0,
                MOTION_Idle, 1);
        LeaveMemoryScope();
        GetMovement()->SetCommand(Command, true);
    }
}

// FUNCTION: 0x10BECFD0
void State_Patrol::CheckTransitions()
{
    if (m_Next)
        ChangeState(m_Next, false);
    else if (m_Done == true)
        PopState();
    else
        FUN_10bece10();
}

// FUNCTION: 0x10BECFF0
int State_Patrol::GetEnabledProperty()
{
    return PROP_StateEnabled_Patrol;
}

// FUNCTION: 0x10BED160
AActor* FindNearest(cPtrArray<AActor>* Actors, const FVector* Position)
{
    float BestDistance = 0.0f;
    AActor* Best = 0;
    for (int i = 0; i < Actors->m_Count; i++)
    {
        float Distance = DistanceSquared3D((*Actors)[i]->Location, *Position);
        if (!Best || Distance < BestDistance)
        {
            BestDistance = Distance;
            Best = (*Actors)[i];
        }
    }
    return Best;
}

// FUNCTION: 0x10BED1C0
void State_Patrol::FUN_10bed1c0()
{
    if (m_LookTargets.m_Count == 0)
    {
        AActor* Actor = m_Brain->GetFocusPoint();
        if (Actor)
            m_Brain->SetLookTarget(Actor, 0.5f, 0.0f);
    }
    for (int i = 0; i < m_LookTargets.m_Count; i++)
        m_Brain->SetLookLocation(&m_LookTargets[i]->Location, 1.5f, 0.0f);
}

// FUNCTION: 0x10BED440
State_Patrol::State_Patrol(cAIBrain* Brain, cAIStateFactory* Factory)
    : State_PatrolBase(Brain, Factory), m_Destination(0), Unknown48(true), m_Done(false), m_Next(0), Unknown50(0),
      Unknown54(0), Unknown64(0), Unknown68(false), Unknown6C(0.0f), Unknown70(0), Unknown74(0),
      m_Start(0), Unknown7C(0), Unknown80(false)
{
}

// FUNCTION: 0x10BED530
void State_Patrol::NotifyActorDestroyed(AActor* Actor)
{
    State::NotifyActorDestroyed(Actor);
    if (Unknown70 == Actor)
        Unknown70 = 0;
    if (Unknown74 == Actor)
        Unknown74 = 0;
    if (m_Start == Actor)
        m_Start = 0;
    for (int i = 0; i < m_LookTargets.m_Count; i++)
    {
        if (m_LookTargets[i] == Actor)
        {
            m_LookTargets.EraseSwap(i);
            i--;
        }
    }
}

// FUNCTION: 0x10BED900
int State_Patrol::FUN_10bed900(const cString* Name)
{
    if (Name->IsEmpty())
        return GetMovement()->FUN_10bf79d0();
    for (int i = 0; i < NUM_MOTIONS; i++)
    {
        if (IsSameText(GMotions[i].m_Name, *Name))
            return i;
    }
    return GetMovement()->FUN_10bf79d0();
}

// FUNCTION: 0x10BED970
void State_Patrol::FUN_10bed970(AActor* PathPoint)
{
    GAIGlobals->m_PathPoints->AppendSourceArray(PathPoint, &m_LookTargets);
    for (int Count = m_LookTargets.m_Count; Count > 1; Count = m_LookTargets.m_Count)
        m_LookTargets.Erase(appRand() % Count);
}
