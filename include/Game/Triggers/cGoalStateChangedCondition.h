#ifndef GAME_TRIGGERS_CGOALSTATECHANGEDCONDITION_H
#define GAME_TRIGGERS_CGOALSTATECHANGEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a goal changes from one state to another.
class cGoalStateChangedCondition : public cMessageCondition
{
public:
    cGoalStateChangedCondition(int Message = CONDITION_GoalStateChanged) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cGoalStateChangedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CGOALSTATECHANGEDCONDITION_H
