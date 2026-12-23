#include "Game/AI/State_Flee.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MC_MoveToPoint.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/AI/State_Alert.h"
#include "Game/AI/cAIStateFactory.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/GameTime.h"
#include "Game/Core/Memory.h"

// The factory's state that sounds an alarm.
inline State* NewAlarmState(cAIStateFactory* Factory, cAIBrain* Brain, int Alarm)
{
    return Factory->CreateFrobAlarm(Brain, Alarm);
}

// FUNCTION: 0x10BE9860
void State_Flee::RaiseAlarm(int Alarm)
{
    m_AlarmRaised = true;
    State* Next = NewAlarmState(m_Factory, m_Brain, Alarm);
    ChangeState(Next, false);
}

// FUNCTION: 0x10BE9890
void State_Flee::CheckTransitions()
{
    if (m_Brain->GetAlertState() && m_Brain->GetAlertState()->Unknown12C())
        PopState();
}

// FUNCTION: 0x10BE99E0
void State_Flee::RollCowerBarkTime()
{
    float Min = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_MinCowerBarkTime);
    float Max = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_MaxCowerBarkTime);
    m_CowerBarkTime = Min + (Max - Min) * appFrand();
}

// FUNCTION: 0x10BE9A40
void State_Flee::ScheduleNextBark()
{
    float Min = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_FleeContinueBarkMinTime);
    float Max = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_FleeContinueBarkMaxTime);
    m_NextBarkTime = (float)(GetTimeSeconds() + (Min + (Max - Min) * appFrand()));
}

// FUNCTION: 0x10BE9AB0
int State_Flee::GetEnabledProperty()
{
    return PROP_StateEnabled_Flee;
}

// FUNCTION: 0x10BE9AC0
void State_Flee::Unknown00()
{
    if (!m_Refuge)
        ReleaseGoal();
}

// FUNCTION: 0x10BE9C30
void State_Flee::NotifyActorDestroyed(AActor* Actor)
{
    State::NotifyActorDestroyed(Actor);
    if (m_Threat == Actor)
        m_Threat = 0;
    if (m_Refuge == Actor)
        m_Refuge = 0;
    for (int i = 0; i < m_Points.m_Count; i++)
        m_Points[i]->NotifyActorDestroyed(Actor);
    if (m_Goal)
        m_Goal->NotifyActorDestroyed(Actor);
}

// FUNCTION: 0x10BE9E80
State_Flee::~State_Flee()
{
    m_Points.DeleteItems();
    ReleaseGoal();
}

// FUNCTION: 0x10BEA320
void State_Flee::SetGoal(cFleePoint* Point)
{
    ReleaseGoal();
    m_Goal = Point;
    if (Point)
    {
        int Index = m_Points.FindIndex((int)Point);
        if (Index != -1)
            m_Points.EraseSwap(Index);
    }
}

// FUNCTION: 0x10BEAE90
void State_Flee::NotifyDeactivated()
{
    m_Brain->ClearLookTarget();
    ReleaseGoal();
    m_Goal = 0;
    m_Brain->ClearFacialExpression(0.5f);
}

// FUNCTION: 0x10BEBC70
void State_Flee::StartFleeing()
{
    if (!m_GaveUp)
    {
        cMoveParams Params = GetMovement()->GetDefaultParams();
        Params.m_Flags = 1;
        Params.Unknown1C = false;
        bool Found = FUN_10bea3b0();
        if (!Found && !m_GaveUp)
        {
            FUN_10beb6c0(0);
            Found = FUN_10bea3b0();
        }
        if (Found)
        {
            EnterMemoryScope();
            MC_MoveToPoint* Command =
                GAME_NEW MC_MoveToPoint(GetMotionController(), Params, this, m_Goal->m_Location, 0, 1,
                    MOTION_LookNervous, 0);
            LeaveMemoryScope();
            GetMovement()->SetCommand(Command, true);
            m_Moving = true;
            m_MoveStartTime = (float)GetTimeSeconds();
        }
        else
        {
            m_GaveUp = true;
        }
    }
}

// FUNCTION: 0x10BEC730
void State_Flee::NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage)
{
    State::NotifyDamaged(Location, Direction, Unknown, StimulusType, Damage);
    if (!m_Moving)
        StartFleeing();
}
