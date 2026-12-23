#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIChangeCombatModelAction.h"

// FUNCTION: 0x10BA4D00
cTriggerAction* cAIChangeCombatModelActionFactory::Create()
{
    return GAME_NEW cAIChangeCombatModelAction;
}

// FUNCTION: 0x10BA4D40 ??0cAIChangeCombatModelAction@@QAE@XZ

// FUNCTION: 0x10BA4D50
int cAIChangeCombatModelAction::GetKind()
{
    return GetNumber();
}
