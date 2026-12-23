#include "Game/Triggers/cAIOverrideCombatModelPropertyAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA4310
cTriggerAction* cAIOverrideCombatModelPropertyActionFactory::Create()
{
    return GAME_NEW cAIOverrideCombatModelPropertyAction;
}

// FUNCTION: 0x10BA4350 ??0cAIOverrideCombatModelPropertyAction@@QAE@XZ

// FUNCTION: 0x10BA4360
int cAIOverrideCombatModelPropertyAction::GetKind()
{
    return GetNumber();
}
