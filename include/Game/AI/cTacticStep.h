#ifndef GAME_AI_CTACTICSTEP_H
#define GAME_AI_CTACTICSTEP_H

#include "Game/AI/cTactic.h"

// A few steps with the same motion.
class cTacticStep : public cTactic
{
public:
    cTacticStep(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat, int Motion, int StepCount);

    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyAnimNote(const cString* Name, const cString* First, const cString* Second, int Unknown);
    virtual void Serialize(FArchive& Ar);

    int m_Motion;                       // 0x54
    int m_StepCount;                    // 0x58
    int m_StepsDone;                    // 0x5C
};

#endif // GAME_AI_CTACTICSTEP_H
