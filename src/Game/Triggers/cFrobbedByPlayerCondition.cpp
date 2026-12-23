#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Core/cPropertyKey.h"
#include "Game/Triggers/cFrobbedByPlayerCondition.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A8F900
cTriggerCondition* cFrobbedByPlayerConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cFrobbedByPlayerCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A8F9A0
void cFrobbedByPlayerCondition::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Key && GEngineSystems->m_PlayerPawn
        && ((cFrobKey*)Key)->m_Frobber == GEngineSystems->m_PlayerPawn)
        GetScript()->RunIfMet(GetMessage(), GetParameters());
}
