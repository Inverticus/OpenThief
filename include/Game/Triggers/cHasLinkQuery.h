#ifndef GAME_TRIGGERS_CHASLINKQUERY_H
#define GAME_TRIGGERS_CHASLINKQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks whether the script's actor has a link of a flavor.
class cHasLinkQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_HasLinkQuery; }
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cHasLinkQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CHASLINKQUERY_H
