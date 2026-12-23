#ifndef GAME_TRIGGERS_CFROBBEDBYAICONDITION_H
#define GAME_TRIGGERS_CFROBBEDBYAICONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cFrobCondition.h"

// Met when an AI frobs the script's actor.
class cFrobbedByAICondition : public cFrobCondition
{
public:
    cFrobbedByAICondition() : cFrobCondition(CONDITION_FrobbedByAI) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

class cFrobbedByAIConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CFROBBEDBYAICONDITION_H
