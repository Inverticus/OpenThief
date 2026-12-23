#ifndef GAME_TRIGGERS_CAIKILLSAICONDITION_H
#define GAME_TRIGGERS_CAIKILLSAICONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the AI kills another AI that it links to with [LinkFlavor].
class cAIKillsAICondition : public cMessageCondition
{
public:
    cAIKillsAICondition() : cMessageCondition(CONDITION_AIKillsAI) {}
    virtual ~cAIKillsAICondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAIKillsAIConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIKILLSAICONDITION_H
