#ifndef GAME_TRIGGERS_CALLGOALSDONEQUERY_H
#define GAME_TRIGGERS_CALLGOALSDONEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks whether no goal is left to do.
class cAllGoalsDoneQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_AllGoalsDoneQuery; }
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAllGoalsDoneQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CALLGOALSDONEQUERY_H
