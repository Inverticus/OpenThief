#ifndef GAME_TRIGGERS_CANYLINKEDPROPERTYCONDITION_H
#define GAME_TRIGGERS_CANYLINKEDPROPERTYCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a property of any linked object comes to have the value asked for.
class cAnyLinkedPropertyCondition : public cMessageCondition
{
public:
    cAnyLinkedPropertyCondition() : cMessageCondition(CONDITION_AnyLinkedPropertyIs) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAnyLinkedPropertyConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CANYLINKEDPROPERTYCONDITION_H
