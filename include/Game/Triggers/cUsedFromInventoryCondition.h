#ifndef GAME_TRIGGERS_CUSEDFROMINVENTORYCONDITION_H
#define GAME_TRIGGERS_CUSEDFROMINVENTORYCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the actor is used from the inventory.
class cUsedFromInventoryCondition : public cMessageCondition
{
public:
    cUsedFromInventoryCondition(int Message = CONDITION_UsedFromInventory) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cUsedFromInventoryConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CUSEDFROMINVENTORYCONDITION_H
