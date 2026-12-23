#ifndef GAME_TRIGGERS_CLOOTSOLDCONDITION_H
#define GAME_TRIGGERS_CLOOTSOLDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// "When the player sells a loot item with the string tag name [String]"
class cLootSoldCondition : public cMessageCondition
{
public:
    cLootSoldCondition() : cMessageCondition(CONDITION_LootSold) {}
    virtual ~cLootSoldCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cLootSoldConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CLOOTSOLDCONDITION_H
