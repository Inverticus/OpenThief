#include "Game/Core/Memory.h"
#include "Game/Triggers/cCreateFlindersAction.h"
#include "Game/Triggers/cEndMissionAction.h"
#include "Game/Triggers/cEnterFenceModeAction.h"
#include "Game/Triggers/cEnterStoreModeAction.h"
#include "Game/Triggers/cSendCameraCommandAction.h"
#include "Game/Triggers/cSpawnPoolAction.h"
#include "Game/Triggers/cUseArrowPhysicsAction.h"
#include "Game/Triggers/cWakePlayerAction.h"

// FUNCTION: 0x10AD0B10
cTriggerAction* cSpawnPoolActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSpawnPoolAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AD0E60
cTriggerAction* cEnterStoreModeActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cEnterStoreModeAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AD0EB0
cTriggerAction* cEnterFenceModeActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cEnterFenceModeAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AD0F00
cTriggerAction* cEndMissionActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cEndMissionAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AD0F50
cTriggerAction* cUseArrowPhysicsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cUseArrowPhysicsAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AD0FA0
cTriggerAction* cSendCameraCommandActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSendCameraCommandAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AD0FF0
cTriggerAction* cWakePlayerActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cWakePlayerAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AD10F0
cTriggerAction* cCreateFlindersActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cCreateFlindersAction;
    LeaveMemoryScope();
    return Action;
}
