#ifndef GAME_TRIGGERS_CAITAGGEDVOLUMEQUERY_H
#define GAME_TRIGGERS_CAITAGGEDVOLUMEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "When the AI is in a tagged volume named [String]"
class cAITaggedVolumeQuery : public cTriggerQuery
{
public:
    static int GetNumber();             // CONDITION_AITaggedVolumeQuery, for the list of conditions
    virtual int GetMessage();           // GetNumber
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAITaggedVolumeQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAITAGGEDVOLUMEQUERY_H
