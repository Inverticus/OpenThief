#ifndef GAME_TRIGGERS_CAICONTEXTVOLUMEQUERY_H
#define GAME_TRIGGERS_CAICONTEXTVOLUMEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "When the AI is in a context volume of type [ContextVolumeType]"
class cAIContextVolumeQuery : public cTriggerQuery
{
public:
    static int GetNumber();             // CONDITION_AIContextVolumeQuery, for the list of conditions
    virtual int GetMessage();           // GetNumber
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAIContextVolumeQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAICONTEXTVOLUMEQUERY_H
