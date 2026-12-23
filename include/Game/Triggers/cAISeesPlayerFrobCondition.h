#ifndef GAME_TRIGGERS_CAISEESPLAYERFROBCONDITION_H
#define GAME_TRIGGERS_CAISEESPLAYERFROBCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the AI sees the player frob an instance or an archetype.
class cAISeesPlayerFrobCondition : public cMessageCondition
{
public:
    cAISeesPlayerFrobCondition() : cMessageCondition(CONDITION_AISeesPlayerFrob) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAISeesPlayerFrobConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAISEESPLAYERFROBCONDITION_H
