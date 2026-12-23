#ifndef GAME_TRIGGERS_CVOLUMECONTAINSQUERY_H
#define GAME_TRIGGERS_CVOLUMECONTAINSQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks whether a linked volume holds all the linked objects.
class cVolumeContainsQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_VolumeContainsQuery; }
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cVolumeContainsQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CVOLUMECONTAINSQUERY_H
