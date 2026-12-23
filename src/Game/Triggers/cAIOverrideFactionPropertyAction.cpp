#include "Game/Triggers/cAIOverrideFactionPropertyAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA4370
cTriggerAction* cAIOverrideFactionPropertyActionFactory::Create()
{
    return GAME_NEW cAIOverrideFactionPropertyAction;
}

// FUNCTION: 0x10BA43B0 ??0cAIOverrideFactionPropertyAction@@QAE@XZ

// FUNCTION: 0x10BA43C0
int cAIOverrideFactionPropertyAction::GetKind()
{
    return GetNumber();
}
