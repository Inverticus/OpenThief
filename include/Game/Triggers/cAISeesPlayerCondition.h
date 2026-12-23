#ifndef GAME_TRIGGERS_CAISEESPLAYERCONDITION_H
#define GAME_TRIGGERS_CAISEESPLAYERCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when an AI that has a given disposition sees the player.
class cAISeesPlayerCondition : public cMessageCondition
{
public:
    cAISeesPlayerCondition() : cMessageCondition(CONDITION_AISeesPlayer) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAISeesPlayerConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAISEESPLAYERCONDITION_H
