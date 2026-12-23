#include "Game/Triggers/cAIStopOverridingCombatModelPropertyAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3DC0
int cAIStopOverridingCombatModelPropertyAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BA44C0
cTriggerAction* cAIStopOverridingCombatModelPropertyActionFactory::Create()
{
    return GAME_NEW cAIStopOverridingCombatModelPropertyAction;
}

// FUNCTION: 0x10BA4500 ??0cAIStopOverridingCombatModelPropertyAction@@QAE@XZ
