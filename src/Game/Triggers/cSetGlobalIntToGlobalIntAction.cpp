#include "Game/Core/Memory.h"
#include "Game/Triggers/cSetGlobalIntToGlobalIntAction.h"

// FUNCTION: 0x10A94B00 ??0cSetGlobalIntToGlobalIntAction@@QAE@XZ

// FUNCTION: 0x10A94B10
int cSetGlobalIntToGlobalIntAction::GetKind()
{
    return ACTION_SetGlobalIntToGlobalInt;
}

// FUNCTION: 0x10A95050
cTriggerAction* cSetGlobalIntToGlobalIntActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetGlobalIntToGlobalIntAction;
    LeaveMemoryScope();
    return Action;
}
