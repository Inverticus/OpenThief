#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIChangeBehaviorModelAction.h"

// FUNCTION: 0x10BA4E20
cTriggerAction* cAIChangeBehaviorModelActionFactory::Create()
{
    return GAME_NEW cAIChangeBehaviorModelAction;
}

// FUNCTION: 0x10BA4E60 ??0cAIChangeBehaviorModelAction@@QAE@XZ

// FUNCTION: 0x10BA4E70
int cAIChangeBehaviorModelAction::GetKind()
{
    return GetNumber();
}
