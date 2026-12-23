#ifndef GAME_TRIGGERS_CWITHINDISTANCEQUERY_H
#define GAME_TRIGGERS_CWITHINDISTANCEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks whether any linked object is within a distance of the other linked ones.
class cWithinDistanceQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_WithinDistanceQuery; }
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cWithinDistanceQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CWITHINDISTANCEQUERY_H
