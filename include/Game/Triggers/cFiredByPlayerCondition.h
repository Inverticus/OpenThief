#ifndef GAME_TRIGGERS_CFIREDBYPLAYERCONDITION_H
#define GAME_TRIGGERS_CFIREDBYPLAYERCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// "When my object is fired by the player.": Garrett shot it with his bow.
class cFiredByPlayerCondition : public cMessageCondition
{
public:
    cFiredByPlayerCondition() : cMessageCondition(CONDITION_FiredByPlayer) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cFiredByPlayerConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CFIREDBYPLAYERCONDITION_H
