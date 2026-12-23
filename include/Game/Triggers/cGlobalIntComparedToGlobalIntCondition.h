#ifndef GAME_TRIGGERS_CGLOBALINTCOMPAREDTOGLOBALINTCONDITION_H
#define GAME_TRIGGERS_CGLOBALINTCOMPAREDTOGLOBALINTCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a global number comes to compare as chosen with another one.
class cGlobalIntComparedToGlobalIntCondition : public cMessageCondition
{
public:
    cGlobalIntComparedToGlobalIntCondition(int Message = CONDITION_GlobalIntComparedToGlobalInt)
        : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
    virtual ~cGlobalIntComparedToGlobalIntCondition();
};

class cGlobalIntComparedToGlobalIntConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CGLOBALINTCOMPAREDTOGLOBALINTCONDITION_H
