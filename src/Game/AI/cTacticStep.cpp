#include "Game/AI/cTacticStep.h"
#include "Game/AI/cMotionController.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BDB500
cTacticStep::cTacticStep(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat, int Motion, int StepCount)
    : cTactic(Brain, Factory, Combat), m_Motion(Motion), m_StepCount(StepCount), m_StepsDone(0)
{
}

// FUNCTION: 0x10BDB550
void cTacticStep::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    SerializeMotion(Ar, &m_Motion);
    Ar.Serialize(&m_StepCount, sizeof(m_StepCount));
    Ar.Serialize(&m_StepsDone, sizeof(m_StepsDone));
}
