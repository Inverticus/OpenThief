#ifndef GAME_TRIGGERS_CAIINFERENCEQUERY_H
#define GAME_TRIGGERS_CAIINFERENCEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "When the AI has the inference [Enum:EInferenceType]"
class cAIInferenceQuery : public cTriggerQuery
{
public:
    static int GetNumber();             // CONDITION_AIInferenceQuery, for the list of conditions
    virtual int GetMessage();           // GetNumber
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAIInferenceQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIINFERENCEQUERY_H
