#include "Game/Triggers/cAIGuardPlayerAction.h"

#include "Game/Core/Memory.h"
#include "Game/Core/cString.h"
#include "Game/Triggers/AITriggerHelpers.h"

// FUNCTION: 0x10BA40E0
int cAIGuardPlayerAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BA4600
cTriggerAction* cAIGuardPlayerActionFactory::Create()
{
    return GAME_NEW cAIGuardPlayerAction;
}

// FUNCTION: 0x10BA4640 ??0cAIGuardPlayerAction@@QAE@XZ

// FUNCTION: 0x10BB1910
int cAIGuardPlayerAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    cString State("STATE_GUARD");
    ToggleScriptPlayerState(System, Script, Parameters, State);
    return 1;
}
