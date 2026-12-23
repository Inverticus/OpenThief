#include "Game/AI/State_PatrolLook.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10BED000
void State_PatrolLook::CheckTransitions()
{
    if (!ShouldBeAlert())
    {
        if (ReturnToPost())
            return;
        if (m_PreviousState == STATE_RETURNING)
            m_Brain->ForgetPost();
    }
    if (m_MaxCount < 1 && GetTimeSeconds() > m_EndTime)
        PopState();
    else
        FUN_10bece10();
}

// FUNCTION: 0x10BED050
int State_PatrolLook::GetEnabledProperty()
{
    return PROP_StateEnabled_PatrolLook;
}

// FUNCTION: 0x10BED060
void State_PatrolLook::NotifyActorDestroyed(AActor* Actor)
{
    State::NotifyActorDestroyed(Actor);
    if (Unknown6C == Actor)
        Unknown6C = 0;
}

// FUNCTION: 0x10BED9E0
State_PatrolLook::State_PatrolLook(cAIBrain* Brain, cAIStateFactory* Factory, const FVector& Target, float Duration,
    const cString& Speech, int MaxCount, int Unknown64, AActor* Unknown6C)
    : State_PatrolBase(Brain, Factory), m_EndTime(GetTimeSeconds() + Duration), m_Duration(Duration),
      m_Target(Target), m_MaxCount(MaxCount), m_Count(0), m_Motion(0), Unknown64(Unknown64), m_Speech(Speech),
      Unknown6C(Unknown6C)
{
}

// FUNCTION: 0x10BEDED0
void State_PatrolLook::Update()
{
    if (m_Motion == MOTION_Idle || m_Motion == 0)
    {
        m_Brain->UpdateIdleActionDelay();
        if (m_Brain->IsIdleActionDue())
        {
            if (StartIdleAction())
                m_Brain->RollIdleActionDelay();
            return;
        }
    }
    if (!GetMovement()->GetCommand() && (m_MaxCount <= 0 || m_Count < m_MaxCount))
        FUN_10bedca0();
}

// FUNCTION: 0x10BEE9A0
void State_PatrolLook::Unknown04()
{
    if (m_MaxCount >= 1)
    {
        if (m_Count >= m_MaxCount)
            PopState();
        else
            FUN_10bedca0();
    }
}
