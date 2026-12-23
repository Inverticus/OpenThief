#ifndef GAME_TRIGGERS_CITEMPURCHASEDCONDITION_H
#define GAME_TRIGGERS_CITEMPURCHASEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// "When linked object(s) [LinkFlavor] are purchased from a store"
class cItemPurchasedCondition : public cMessageCondition
{
public:
    cItemPurchasedCondition() : cMessageCondition(CONDITION_ItemPurchased) {}
    virtual ~cItemPurchasedCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cItemPurchasedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CITEMPURCHASEDCONDITION_H
