#ifndef GAME_TRIGGERS_CAIDISPOSITIONQUERY_H
#define GAME_TRIGGERS_CAIDISPOSITIONQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "Query if any AI connected to [LinkFlavor] has disposition [Enum:EFactionDisposition] towards the
// player"
class cAIDispositionQuery : public cTriggerQuery
{
public:
    static int GetNumber();             // CONDITION_AIDispositionQuery, for the list of conditions
    virtual int GetMessage();           // GetNumber
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAIDispositionQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIDISPOSITIONQUERY_H
