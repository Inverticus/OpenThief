#ifndef GAME_AI_CCOMBATBASE_H
#define GAME_AI_CCOMBATBASE_H

#include "Game/AI/State.h"

// Fighting: it picks the tactics, which run on top of it.
class cCombatBase : public State
{
public:
    cCombatBase(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();

    char Unknown40[0x30];
};

#endif // GAME_AI_CCOMBATBASE_H
