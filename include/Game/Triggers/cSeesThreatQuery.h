#ifndef GAME_TRIGGERS_CSEESTHREATQUERY_H
#define GAME_TRIGGERS_CSEESTHREATQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "When this AI sees the player threatening it"
class cSeesThreatQuery : public cTriggerQuery
{
public:
    virtual int GetMessage();
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cSeesThreatQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CSEESTHREATQUERY_H
