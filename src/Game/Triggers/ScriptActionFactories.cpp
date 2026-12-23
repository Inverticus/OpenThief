#include "Game/Triggers/cActivateLinkedAction.h"
#include "Game/Triggers/cBreakIntoDebuggerAction.h"
#include "Game/Triggers/cExecuteCommandAction.h"
#include "Game/Triggers/cRestartScriptAction.h"
#include "Game/Triggers/cUnlockControllerAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10A99530
cTriggerAction* cUnlockControllerActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cUnlockControllerAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A995C0
cTriggerAction* cBreakIntoDebuggerActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cBreakIntoDebuggerAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9CFD0
cTriggerAction* cExecuteCommandActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cExecuteCommandAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9D0F0
cTriggerAction* cRestartScriptActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cRestartScriptAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9D160
cTriggerAction* cActivateLinkedActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cActivateLinkedAction;
    LeaveMemoryScope();
    return Action;
}
