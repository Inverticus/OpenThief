#ifndef GAME_TRIGGERS_CANYLINKEDPROPERTYQUERY_H
#define GAME_TRIGGERS_CANYLINKEDPROPERTYQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks whether a property of any linked object has the value.
class cAnyLinkedPropertyQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_AnyLinkedPropertyQuery; }
    virtual int IsMetBy(int Message, cTriggerParameterTest* Test);
};

class cAnyLinkedPropertyQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CANYLINKEDPROPERTYQUERY_H
