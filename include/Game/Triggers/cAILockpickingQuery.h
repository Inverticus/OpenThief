#ifndef GAME_TRIGGERS_CAILOCKPICKINGQUERY_H
#define GAME_TRIGGERS_CAILOCKPICKINGQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "While I see the player hacking/lockpicking"
class cAILockpickingQuery : public cTriggerQuery
{
public:
    static int GetNumber();             // CONDITION_AILockpickingQuery, for the list of conditions
    virtual int GetMessage();           // GetNumber
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAILockpickingQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAILOCKPICKINGQUERY_H
