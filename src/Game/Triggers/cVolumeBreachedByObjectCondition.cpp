#include "Game/Core/Memory.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cVolumeBreachedByObjectCondition.h"

// FUNCTION: 0x10A911F0
cTriggerCondition* cVolumeBreachedByObjectConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cVolumeBreachedByObjectCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A91290
void cVolumeBreachedByObjectCondition::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_VolumeEntered)
        GetScript()->RunIfMet(GetMessage(), GetParameters());
}
