#ifndef GAME_TRIGGERS_CGOALSTATEQUERY_H
#define GAME_TRIGGERS_CGOALSTATEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks how the state of the named goal compares with a state.
class cGoalStateQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_GoalStateQuery; }
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cGoalStateQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CGOALSTATEQUERY_H
