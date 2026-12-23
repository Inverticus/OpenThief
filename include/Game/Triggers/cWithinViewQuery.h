#ifndef GAME_TRIGGERS_CWITHINVIEWQUERY_H
#define GAME_TRIGGERS_CWITHINVIEWQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks whether the player could see the actor.
class cWithinViewQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_WithinViewQuery; }
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cWithinViewQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CWITHINVIEWQUERY_H
