#include "Game/Triggers/cAISetFactionDispositionTowardFactionAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA48E0
cTriggerAction* cAISetFactionDispositionTowardFactionActionFactory::Create()
{
    return GAME_NEW cAISetFactionDispositionTowardFactionAction;
}

// FUNCTION: 0x10BA4920 ??0cAISetFactionDispositionTowardFactionAction@@QAE@XZ

// FUNCTION: 0x10BA4930
int cAISetFactionDispositionTowardFactionAction::GetKind()
{
    return GetNumber();
}
