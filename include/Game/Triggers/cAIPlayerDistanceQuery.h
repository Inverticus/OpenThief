#ifndef GAME_TRIGGERS_CAIPLAYERDISTANCEQUERY_H
#define GAME_TRIGGERS_CAIPLAYERDISTANCEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "When the player is within [Float] feet of the AI (1 foot = 16 Unreal units)"
class cAIPlayerDistanceQuery : public cTriggerQuery
{
public:
    static int GetNumber();             // CONDITION_AIPlayerDistanceQuery, for the list of conditions
    virtual int GetMessage();           // GetNumber
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAIPlayerDistanceQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIPLAYERDISTANCEQUERY_H
