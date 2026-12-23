#ifndef GAME_TRIGGERS_CDOORSTATECONDITION_H
#define GAME_TRIGGERS_CDOORSTATECONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// "When my object receives [DoorState]."
class cDoorStateCondition : public cMessageCondition
{
public:
    cDoorStateCondition() : cMessageCondition(CONDITION_DoorState) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cDoorStateConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CDOORSTATECONDITION_H
