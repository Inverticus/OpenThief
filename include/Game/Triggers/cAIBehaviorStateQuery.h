#ifndef GAME_TRIGGERS_CAIBEHAVIORSTATEQUERY_H
#define GAME_TRIGGERS_CAIBEHAVIORSTATEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "While the AI is in the behavior state [Enum:EStateType]"
class cAIBehaviorStateQuery : public cTriggerQuery
{
public:
    static int GetNumber();             // CONDITION_AIBehaviorStateQuery, for the list of conditions
    virtual int GetMessage();           // GetNumber
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAIBehaviorStateQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIBEHAVIORSTATEQUERY_H
