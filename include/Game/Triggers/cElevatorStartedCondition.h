#ifndef GAME_TRIGGERS_CELEVATORSTARTEDCONDITION_H
#define GAME_TRIGGERS_CELEVATORSTARTEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when an elevator of the script's actor starts to move.
class cElevatorStartedCondition : public cMessageCondition
{
public:
    cElevatorStartedCondition() : cMessageCondition(CONDITION_ElevatorStarted) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cElevatorStartedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CELEVATORSTARTEDCONDITION_H
