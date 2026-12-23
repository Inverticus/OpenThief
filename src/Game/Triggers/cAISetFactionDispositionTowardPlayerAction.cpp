#include "Game/Triggers/cAISetFactionDispositionTowardPlayerAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA4880
cTriggerAction* cAISetFactionDispositionTowardPlayerActionFactory::Create()
{
    return GAME_NEW cAISetFactionDispositionTowardPlayerAction;
}

// FUNCTION: 0x10BA48C0 ??0cAISetFactionDispositionTowardPlayerAction@@QAE@XZ

// FUNCTION: 0x10BA48D0
int cAISetFactionDispositionTowardPlayerAction::GetKind()
{
    return GetNumber();
}
