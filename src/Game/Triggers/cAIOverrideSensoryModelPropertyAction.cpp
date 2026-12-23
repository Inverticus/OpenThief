#include "Game/Triggers/cAIOverrideSensoryModelPropertyAction.h"

#include "Game/Core/Memory.h"
#include "Game/Triggers/AITriggerHelpers.h"

// FUNCTION: 0x10BA41F0
cTriggerAction* cAIOverrideSensoryModelPropertyActionFactory::Create()
{
    return GAME_NEW cAIOverrideSensoryModelPropertyAction;
}

// FUNCTION: 0x10BA4230 ??0cAIOverrideSensoryModelPropertyAction@@QAE@XZ

// FUNCTION: 0x10BA4240
int cAIOverrideSensoryModelPropertyAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BB35C0
int cAIOverrideSensoryModelPropertyAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                                   cTriggerParameters* Parameters)
{
    return OverrideScriptModelProperty(Script, Parameters);
}
