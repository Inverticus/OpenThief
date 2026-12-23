#ifndef GAME_TRIGGERS_CAIALERTLEVELQUERY_H
#define GAME_TRIGGERS_CAIALERTLEVELQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "Query if my current alert level is [Enum:EAlertState]"
class cAIAlertLevelQuery : public cTriggerQuery
{
public:
    static int GetNumber();             // CONDITION_AIAlertLevelQuery, for the list of conditions
    virtual int GetMessage();           // GetNumber
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAIAlertLevelQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIALERTLEVELQUERY_H
