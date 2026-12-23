#include "Game/Core/Memory.h"
#include "Game/Triggers/cAISetNpcDispositionTowardFactionAction.h"

// FUNCTION: 0x10BA49A0
cTriggerAction* cAISetNpcDispositionTowardFactionActionFactory::Create()
{
    return GAME_NEW cAISetNpcDispositionTowardFactionAction;
}

// FUNCTION: 0x10BA49E0 ??0cAISetNpcDispositionTowardFactionAction@@QAE@XZ

// FUNCTION: 0x10BA49F0
int cAISetNpcDispositionTowardFactionAction::GetKind()
{
    return GetNumber();
}
