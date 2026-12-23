#ifndef GAME_AI_CMELEESTRAFETARGET_H
#define GAME_AI_CMELEESTRAFETARGET_H

#include "Game/AI/State.h"

// Sidestepping around the enemy.
class cMeleeStrafeTarget : public State
{
public:
    cMeleeStrafeTarget(cAIBrain* Brain, cAIStateFactory* Factory, int Unknown8, int UnknownC);

    virtual void Update();
    virtual EStateType GetType();

    char Unknown40[0x18];
};

#endif // GAME_AI_CMELEESTRAFETARGET_H
