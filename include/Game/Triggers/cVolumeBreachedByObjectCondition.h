#ifndef GAME_TRIGGERS_CVOLUMEBREACHEDBYOBJECTCONDITION_H
#define GAME_TRIGGERS_CVOLUMEBREACHEDBYOBJECTCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when one of a set of linked objects enters a linked volume.
class cVolumeBreachedByObjectCondition : public cMessageCondition
{
public:
    cVolumeBreachedByObjectCondition(int Message = CONDITION_VolumeBreachedByObject)
        : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cVolumeBreachedByObjectConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CVOLUMEBREACHEDBYOBJECTCONDITION_H
