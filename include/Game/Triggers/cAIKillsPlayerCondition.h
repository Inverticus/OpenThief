#ifndef GAME_TRIGGERS_CAIKILLSPLAYERCONDITION_H
#define GAME_TRIGGERS_CAIKILLSPLAYERCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the AI kills the player.
class cAIKillsPlayerCondition : public cMessageCondition
{
public:
    cAIKillsPlayerCondition() : cMessageCondition(CONDITION_AIKillsPlayer) {}
    virtual ~cAIKillsPlayerCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAIKillsPlayerConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIKILLSPLAYERCONDITION_H
