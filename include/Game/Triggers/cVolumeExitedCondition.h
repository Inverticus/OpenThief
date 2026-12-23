#ifndef GAME_TRIGGERS_CVOLUMEEXITEDCONDITION_H
#define GAME_TRIGGERS_CVOLUMEEXITEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when something of a kind leaves a linked volume.
class cVolumeExitedCondition : public cMessageCondition
{
public:
    cVolumeExitedCondition(int Message = CONDITION_VolumeExited) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cVolumeExitedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CVOLUMEEXITEDCONDITION_H
