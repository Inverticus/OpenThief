#include "Game/Triggers/cFinishPropertySoundSchemaAction.h"
#include "Game/Triggers/cFinishSoundSchemaAction.h"
#include "Game/Triggers/cFinishSoundSchemaQuicklyAction.h"
#include "Game/Triggers/cPlayPropertySoundSchemaAction.h"
#include "Game/Triggers/cPlayPropertySoundSchema2DAction.h"
#include "Game/Triggers/cPlaySoundSchemaAction.h"
#include "Game/Triggers/cPlaySoundSchema2DAction.h"
#include "Game/Triggers/cReplaceZoneSoundSchemaAction.h"
#include "Game/Triggers/cSetSoundsEnabledAction.h"
#include "Game/Triggers/cStopPropertySoundSchemaAction.h"
#include "Game/Triggers/cStopSoundSchemaAction.h"
#include "Game/Triggers/cStopSoundSchema2DAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10A9AC90
cTriggerAction* cPlaySoundSchema2DActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cPlaySoundSchema2DAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9ACE0
cTriggerAction* cStopSoundSchemaActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStopSoundSchemaAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9AD30
cTriggerAction* cStopSoundSchema2DActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStopSoundSchema2DAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9AD80
cTriggerAction* cFinishSoundSchemaActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFinishSoundSchemaAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9AEB0
cTriggerAction* cFinishSoundSchemaQuicklyActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFinishSoundSchemaQuicklyAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9AF00
cTriggerAction* cPlayPropertySoundSchemaActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cPlayPropertySoundSchemaAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9AF50
cTriggerAction* cPlayPropertySoundSchema2DActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cPlayPropertySoundSchema2DAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9AFA0
cTriggerAction* cStopPropertySoundSchemaActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStopPropertySoundSchemaAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9AFF0
cTriggerAction* cFinishPropertySoundSchemaActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFinishPropertySoundSchemaAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9B040
cTriggerAction* cReplaceZoneSoundSchemaActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cReplaceZoneSoundSchemaAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9B090
cTriggerAction* cSetSoundsEnabledActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetSoundsEnabledAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9B3E0
cTriggerAction* cPlaySoundSchemaActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cPlaySoundSchemaAction;
    LeaveMemoryScope();
    return Action;
}
