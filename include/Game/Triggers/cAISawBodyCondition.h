#ifndef GAME_TRIGGERS_CAISAWBODYCONDITION_H
#define GAME_TRIGGERS_CAISAWBODYCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the AI sees a body with a given health, towards which it has a given disposition.
class cAISawBodyCondition : public cMessageCondition
{
public:
    cAISawBodyCondition() : cMessageCondition(CONDITION_AISawBody) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAISawBodyConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAISAWBODYCONDITION_H
