#include "Game/Core/Memory.h"
#include "Game/Triggers/cAddInventoryAction.h"
#include "Game/Triggers/cDeleteInventoryAction.h"
#include "Game/Triggers/cDeleteInventoryTypeAction.h"
#include "Game/Triggers/cFlashMessageAction.h"
#include "Game/Triggers/cFlashTextFileAction.h"
#include "Game/Triggers/cPlayMovieAction.h"
#include "Game/Triggers/cPlaySkippableMovieAction.h"
#include "Game/Triggers/cQuitToTitleAction.h"
#include "Game/Triggers/cRecordFactionDeedAction.h"
#include "Game/Triggers/cRemoveInventoryAction.h"
#include "Game/Triggers/cRestoreInventoryAction.h"
#include "Game/Triggers/cResurrectPlayerAction.h"
#include "Game/Triggers/cSetInventoryCountAction.h"
#include "Game/Triggers/cShowBookAction.h"
#include "Game/Triggers/cShowTextFileAction.h"

// FUNCTION: 0x10B364E0
cTriggerAction* cSetInventoryCountActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetInventoryCountAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36530
cTriggerAction* cDeleteInventoryActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cDeleteInventoryAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36580
cTriggerAction* cDeleteInventoryTypeActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cDeleteInventoryTypeAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B365D0
cTriggerAction* cResurrectPlayerActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cResurrectPlayerAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36640
cTriggerAction* cShowTextFileActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cShowTextFileAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36690
cTriggerAction* cFlashMessageActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFlashMessageAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B366E0
cTriggerAction* cFlashTextFileActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFlashTextFileAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36730
cTriggerAction* cPlayMovieActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cPlayMovieAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36780
cTriggerAction* cPlaySkippableMovieActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cPlaySkippableMovieAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B367D0
cTriggerAction* cRemoveInventoryActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cRemoveInventoryAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36820
cTriggerAction* cRestoreInventoryActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cRestoreInventoryAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36870
cTriggerAction* cRecordFactionDeedActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cRecordFactionDeedAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B368C0
cTriggerAction* cQuitToTitleActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cQuitToTitleAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36910
cTriggerAction* cShowBookActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cShowBookAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B36960
cTriggerAction* cAddInventoryActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cAddInventoryAction;
    LeaveMemoryScope();
    return Action;
}
