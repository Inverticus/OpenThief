#include "Game/Triggers/cAIOverrideBehaviorModelPropertyAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA4250
cTriggerAction* cAIOverrideBehaviorModelPropertyActionFactory::Create()
{
    return GAME_NEW cAIOverrideBehaviorModelPropertyAction;
}

// FUNCTION: 0x10BA4290 ??0cAIOverrideBehaviorModelPropertyAction@@QAE@XZ

// FUNCTION: 0x10BA42A0
int cAIOverrideBehaviorModelPropertyAction::GetKind()
{
    return GetNumber();
}
