#include "Game/Core/Memory.h"
#include "Game/Triggers/cSitOrSleepAction.h"

// FUNCTION: 0x10BA52F0
cTriggerAction* cSitOrSleepActionFactory::Create()
{
    return GAME_NEW cSitOrSleepAction;
}

// FUNCTION: 0x10BA5330 ??0cSitOrSleepAction@@QAE@XZ

// FUNCTION: 0x10BA5340
int cSitOrSleepAction::GetKind()
{
    return GetNumber();
}
