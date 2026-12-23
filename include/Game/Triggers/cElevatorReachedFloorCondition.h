#ifndef GAME_TRIGGERS_CELEVATORREACHEDFLOORCONDITION_H
#define GAME_TRIGGERS_CELEVATORREACHEDFLOORCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when an elevator reaches a floor marker.
class cElevatorReachedFloorCondition : public cMessageCondition
{
public:
    cElevatorReachedFloorCondition() : cMessageCondition(CONDITION_ElevatorReachedFloor) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cElevatorReachedFloorConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CELEVATORREACHEDFLOORCONDITION_H
