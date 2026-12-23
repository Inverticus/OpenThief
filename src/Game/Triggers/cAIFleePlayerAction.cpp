#include "Game/Triggers/cAIFleePlayerAction.h"

#include "Game/Core/Memory.h"
#include "Game/Core/cString.h"
#include "Game/Triggers/AITriggerHelpers.h"

// FUNCTION: 0x10BA4180
int cAIFleePlayerAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BA4650
cTriggerAction* cAIFleePlayerActionFactory::Create()
{
    return GAME_NEW cAIFleePlayerAction;
}

// FUNCTION: 0x10BA4690 ??0cAIFleePlayerAction@@QAE@XZ

// FUNCTION: 0x10BB1C40
int cAIFleePlayerAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    cString State("STATE_FLEE");
    return ToggleScriptPlayerState(System, Script, Parameters, State);
}
