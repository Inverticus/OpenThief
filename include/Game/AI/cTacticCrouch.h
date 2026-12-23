#ifndef GAME_AI_CTACTICCROUCH_H
#define GAME_AI_CTACTICCROUCH_H

#include "Game/AI/cTactic.h"

// Crouching to shoot.
class cTacticCrouch : public cTactic
{
public:
    cTacticCrouch(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat);

    virtual void Update();              // the fight goes on meanwhile
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_CTACTICCROUCH_H
