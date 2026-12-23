#ifndef GAME_TRIGGERS_CPLAYERCASHQUERY_H
#define GAME_TRIGGERS_CPLAYERCASHQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "Query if player's current cash is [Relation] [Int]. Count unsold loot as well: [Bool]."
class cPlayerCashQuery : public cTriggerQuery
{
public:
    virtual int GetMessage();
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cPlayerCashQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CPLAYERCASHQUERY_H
