#ifndef GAME_AI_CTACTICWEAPONHOLSTER_H
#define GAME_AI_CTACTICWEAPONHOLSTER_H

#include "Game/AI/State.h"

// Putting the weapon away.
class cTacticWeaponHolster : public State
{
public:
    cTacticWeaponHolster(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
};

#endif // GAME_AI_CTACTICWEAPONHOLSTER_H
