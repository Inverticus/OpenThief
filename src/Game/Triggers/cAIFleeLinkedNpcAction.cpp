#include "Game/Triggers/cAIFleeLinkedNpcAction.h"

#include "Game/Core/Memory.h"
#include "Game/Core/cString.h"
#include "Game/Triggers/AITriggerHelpers.h"

// FUNCTION: 0x10BA4700
cTriggerAction* cAIFleeLinkedNpcActionFactory::Create()
{
    return GAME_NEW cAIFleeLinkedNpcAction;
}

// FUNCTION: 0x10BA4740 ??0cAIFleeLinkedNpcAction@@QAE@XZ

// FUNCTION: 0x10BA4750
int cAIFleeLinkedNpcAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BB39C0
int cAIFleeLinkedNpcAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                    cTriggerParameters* Parameters)
{
    cString State("STATE_FLEE");
    return ToggleScriptState(System, Script, Parameters, State);
}
