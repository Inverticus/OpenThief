#include "Game/AI/State_PlayingPossum.h"
#include "Game/AI/cMotionControllerAnim.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/TimeManager.h"

// FUNCTION: 0x10BCE920
State_PlayingPossum::State_PlayingPossum(cAIBrain* Brain, cAIStateFactory* Factory, float Duration)
    : State(Brain, Factory), m_PlayStartTime(-1.0), m_EndTime(-1.0), m_Duration(Duration)
{
}

// FUNCTION: 0x10BCE960
EStateType State_PlayingPossum::GetType()
{
    return STATE_PLAYING_POSSUM;
}

// FUNCTION: 0x10BCE970
void State_PlayingPossum::Unknown04()
{
    if (m_PlayStartTime < 0.0)
    {
        m_PlayStartTime = TimeManager::Instance()->GetGameTime();
        m_EndTime = m_PlayStartTime + m_Duration;
        ((cMotionControllerAnim*)GetMotionController())->Freeze();
    }
}

// FUNCTION: 0x10BCE9B0
void State_PlayingPossum::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&m_PlayStartTime, 8);
    Ar.Serialize(&m_EndTime, 8);
    Ar.Serialize(&m_Duration, 4);
}

// FUNCTION: 0x10BCEC90
void State_PlayingPossum::Unknown64()
{
    if (m_EndTime > 0.0 && TimeManager::Instance()->GetGameTime() > m_EndTime)
        PopState();
}

// FUNCTION: 0x10BCECD0
void State_PlayingPossum::NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType,
    float Damage)
{
    if (m_EndTime > 0.0 && TimeManager::Instance()->GetGameTime() > m_EndTime)
        PopState();
}
