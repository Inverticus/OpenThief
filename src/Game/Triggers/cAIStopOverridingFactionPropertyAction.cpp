#include "Game/Triggers/cAIStopOverridingFactionPropertyAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3E60
int cAIStopOverridingFactionPropertyAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BA4510
cTriggerAction* cAIStopOverridingFactionPropertyActionFactory::Create()
{
    return GAME_NEW cAIStopOverridingFactionPropertyAction;
}

// FUNCTION: 0x10BA4550 ??0cAIStopOverridingFactionPropertyAction@@QAE@XZ
