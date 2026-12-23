#include "Game/Triggers/cAIEnterPatrolPathAction.h"

#include "Game/Core/Memory.h"
#include "Game/Core/cString.h"
#include "Game/Triggers/AITriggerHelpers.h"

// FUNCTION: 0x10BA3F00
int cAIEnterPatrolPathAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BA4560
cTriggerAction* cAIEnterPatrolPathActionFactory::Create()
{
    return GAME_NEW cAIEnterPatrolPathAction;
}

// FUNCTION: 0x10BA45A0 ??0cAIEnterPatrolPathAction@@QAE@XZ

// FUNCTION: 0x10BB3A50
int cAIEnterPatrolPathAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                      cTriggerParameters* Parameters)
{
    cString State("STATE_PATROL");
    return ToggleScriptState(System, Script, Parameters, State);
}
