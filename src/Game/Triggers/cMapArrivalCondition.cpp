#include "Game/Core/Memory.h"
#include "Game/Triggers/cMapArrivalCondition.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A8D5A0
cTriggerCondition* cMapArrivalConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cMapArrivalCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A8D640
void cMapArrivalCondition::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (!GIsLoadingSave)
        GetScript()->RunIfMet(GetMessage(), GetParameters());
}
