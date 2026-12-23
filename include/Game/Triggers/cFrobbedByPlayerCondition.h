#ifndef GAME_TRIGGERS_CFROBBEDBYPLAYERCONDITION_H
#define GAME_TRIGGERS_CFROBBEDBYPLAYERCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cFrobCondition.h"

// Met when the player frobs the script's actor.
class cFrobbedByPlayerCondition : public cFrobCondition
{
public:
    cFrobbedByPlayerCondition() : cFrobCondition(CONDITION_FrobbedByPlayer) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

class cFrobbedByPlayerConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CFROBBEDBYPLAYERCONDITION_H
