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
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();   // its hand is empty from now on
    virtual void NotifyAnimNote(const cString* Name, const cString* First, const cString* Second, int Unknown);
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_CTACTICWEAPONHOLSTER_H
