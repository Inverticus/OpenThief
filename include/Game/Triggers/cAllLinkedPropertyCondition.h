#ifndef GAME_TRIGGERS_CALLLINKEDPROPERTYCONDITION_H
#define GAME_TRIGGERS_CALLLINKEDPROPERTYCONDITION_H

#include <vector>

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

class AActor;

// Met when the property of every linked actor has come to have the value asked for.
class cAllLinkedPropertyCondition : public cMessageCondition
{
public:
    cAllLinkedPropertyCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
    virtual void Reset();               // every linked actor is still to come again

    std::vector<AActor*> m_Targets;     // 0x14, the linked actors
    std::vector<AActor*> m_Remaining;   // 0x24, those that have not had the value yet
};

class cAllLinkedPropertyConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CALLLINKEDPROPERTYCONDITION_H
