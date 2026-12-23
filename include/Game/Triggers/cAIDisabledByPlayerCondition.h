#ifndef GAME_TRIGGERS_CAIDISABLEDBYPLAYERCONDITION_H
#define GAME_TRIGGERS_CAIDISABLEDBYPLAYERCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the player disables the AI with [eStimulusType].
class cAIDisabledByPlayerCondition : public cMessageCondition
{
public:
    cAIDisabledByPlayerCondition() : cMessageCondition(CONDITION_AIDisabledByPlayer) {}
    virtual ~cAIDisabledByPlayerCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAIDisabledByPlayerConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIDISABLEDBYPLAYERCONDITION_H
