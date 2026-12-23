#include "Game/Triggers/cAIStopOverridingBehaviorModelPropertyAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3C80
int cAIStopOverridingBehaviorModelPropertyAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BA4420
cTriggerAction* cAIStopOverridingBehaviorModelPropertyActionFactory::Create()
{
    return GAME_NEW cAIStopOverridingBehaviorModelPropertyAction;
}

// FUNCTION: 0x10BA4460 ??0cAIStopOverridingBehaviorModelPropertyAction@@QAE@XZ
