#ifndef GAME_TRIGGERS_CELEVATORSTOPPEDCONDITION_H
#define GAME_TRIGGERS_CELEVATORSTOPPEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when an elevator of the script's actor stops.
class cElevatorStoppedCondition : public cMessageCondition
{
public:
    cElevatorStoppedCondition() : cMessageCondition(CONDITION_ElevatorStopped) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cElevatorStoppedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CELEVATORSTOPPEDCONDITION_H
