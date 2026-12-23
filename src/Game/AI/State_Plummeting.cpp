#include "Game/AI/State_Plummeting.h"
#include "Game/AI/cMotionInfo.h"

// FUNCTION: 0x10BCC080
State_Plummeting::State_Plummeting(cAIBrain* Brain, cAIStateFactory* Factory, int Unknown)
    : State_Reaction(Brain, Factory, 0, MOTION_Slip, MOTION_FreefallLoop, MOTION_SlipRecover),
      Unknown5C(false)
{
    Unknown5D = Unknown;
    m_EndTime = 1.0f;
}

// FUNCTION: 0x10BCC110
EStateType State_Plummeting::GetType()
{
    return STATE_PLUMMETING;
}
