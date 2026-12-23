#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIReprimandPlayerAction.h"

// FUNCTION: 0x10BA50C0
cTriggerAction* cAIReprimandPlayerActionFactory::Create()
{
    return GAME_NEW cAIReprimandPlayerAction;
}

// FUNCTION: 0x10BA5100 ??0cAIReprimandPlayerAction@@QAE@XZ

// FUNCTION: 0x10BA4040
int cAIReprimandPlayerAction::GetKind()
{
    return GetNumber();
}
