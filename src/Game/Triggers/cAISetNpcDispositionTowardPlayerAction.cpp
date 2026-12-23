#include "Game/Core/Memory.h"
#include "Game/Triggers/cAISetNpcDispositionTowardPlayerAction.h"

// FUNCTION: 0x10BA4940
cTriggerAction* cAISetNpcDispositionTowardPlayerActionFactory::Create()
{
    return GAME_NEW cAISetNpcDispositionTowardPlayerAction;
}

// FUNCTION: 0x10BA4980 ??0cAISetNpcDispositionTowardPlayerAction@@QAE@XZ

// FUNCTION: 0x10BA4990
int cAISetNpcDispositionTowardPlayerAction::GetKind()
{
    return GetNumber();
}
