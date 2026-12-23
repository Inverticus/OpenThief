#ifndef GAME_TRIGGERS_CPLAYERLEANCONDITION_H
#define GAME_TRIGGERS_CPLAYERLEANCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// "When player leans": met once the player has leaned the full amount.
class cPlayerLeanCondition : public cMessageCondition
{
public:
    cPlayerLeanCondition() : cMessageCondition(CONDITION_PlayerLean) {}
    virtual ~cPlayerLeanCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cPlayerLeanConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CPLAYERLEANCONDITION_H
