#ifndef GAME_TRIGGERS_CRANDOMNUMBERQUERY_H
#define GAME_TRIGGERS_CRANDOMNUMBERQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks for a random number of a stream and whether it falls in a part of its range.
class cRandomNumberQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_RandomNumberQuery; }
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cRandomNumberQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CRANDOMNUMBERQUERY_H
