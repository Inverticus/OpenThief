#ifndef GAME_TRIGGERS_CALLLINKEDPROPERTYQUERY_H
#define GAME_TRIGGERS_CALLLINKEDPROPERTYQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks whether a property of every linked object has the value.
class cAllLinkedPropertyQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_AllLinkedPropertyQuery; }
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAllLinkedPropertyQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CALLLINKEDPROPERTYQUERY_H
