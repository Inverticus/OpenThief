#include "Game/Triggers/cAIOverrideMovementModelPropertyAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA42B0
cTriggerAction* cAIOverrideMovementModelPropertyActionFactory::Create()
{
    return GAME_NEW cAIOverrideMovementModelPropertyAction;
}

// FUNCTION: 0x10BA42F0 ??0cAIOverrideMovementModelPropertyAction@@QAE@XZ

// FUNCTION: 0x10BA4300
int cAIOverrideMovementModelPropertyAction::GetKind()
{
    return GetNumber();
}
