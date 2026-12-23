#ifndef GAME_TRIGGERS_CVOLUMEBREACHEDBYCATEGORYCONDITION_H
#define GAME_TRIGGERS_CVOLUMEBREACHEDBYCATEGORYCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when something of a kind enters a linked volume.
class cVolumeBreachedByCategoryCondition : public cMessageCondition
{
public:
    cVolumeBreachedByCategoryCondition(int Message = CONDITION_VolumeBreachedByCategory)
        : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cVolumeBreachedByCategoryConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CVOLUMEBREACHEDBYCATEGORYCONDITION_H
