#ifndef GAME_TRIGGERS_CLINKEDFROBBEDCONDITION_H
#define GAME_TRIGGERS_CLINKEDFROBBEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when linked objects are frobbed by the chosen kind of object.
class cLinkedFrobbedCondition : public cMessageCondition
{
public:
    cLinkedFrobbedCondition() : cMessageCondition(CONDITION_LinkedFrobbed) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cLinkedFrobbedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CLINKEDFROBBEDCONDITION_H
