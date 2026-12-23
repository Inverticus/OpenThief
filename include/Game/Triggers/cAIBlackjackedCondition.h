#ifndef GAME_TRIGGERS_CAIBLACKJACKEDCONDITION_H
#define GAME_TRIGGERS_CAIBLACKJACKEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the player blackjacks the AI. Deprecated: it is never met.
class cAIBlackjackedCondition : public cMessageCondition
{
public:
    cAIBlackjackedCondition() : cMessageCondition(CONDITION_AIBlackjacked) {}
    virtual ~cAIBlackjackedCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data) {}
    virtual void StartListening() {}
};

class cAIBlackjackedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIBLACKJACKEDCONDITION_H
