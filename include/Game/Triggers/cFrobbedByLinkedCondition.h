#ifndef GAME_TRIGGERS_CFROBBEDBYLINKEDCONDITION_H
#define GAME_TRIGGERS_CFROBBEDBYLINKEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cFrobCondition.h"

// Met when an object linked to the script's actor frobs it.
class cFrobbedByLinkedCondition : public cFrobCondition
{
public:
    cFrobbedByLinkedCondition() : cFrobCondition(CONDITION_FrobbedByLinked) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

class cFrobbedByLinkedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CFROBBEDBYLINKEDCONDITION_H
