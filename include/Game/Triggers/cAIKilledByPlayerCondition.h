#ifndef GAME_TRIGGERS_CAIKILLEDBYPLAYERCONDITION_H
#define GAME_TRIGGERS_CAIKILLEDBYPLAYERCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the player kills the AI.
class cAIKilledByPlayerCondition : public cMessageCondition
{
public:
    cAIKilledByPlayerCondition() : cMessageCondition(CONDITION_AIKilledByPlayer) {}
    virtual ~cAIKilledByPlayerCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAIKilledByPlayerConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIKILLEDBYPLAYERCONDITION_H
