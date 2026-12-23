#include "Game/Core/Memory.h"
#include "Game/Core/cRandomStreams.h"
#include "Game/Triggers/cSeedRandomStreamAction.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10A93CF0
int cSeedRandomStreamAction::GetKind()
{
    return ACTION_SeedRandomStream;
}

// FUNCTION: 0x10A93D00
int cSeedRandomStreamAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                     cTriggerParameters* Parameters)
{
    const cString& Stream = Parameters->GetString(0);
    int Seed = Parameters->GetInt(1);
    GetRandomStreams()->Seed(Stream, Seed);
    return 1;
}

// FUNCTION: 0x10A93E30 ??0cSeedRandomStreamAction@@QAE@XZ

// FUNCTION: 0x10A93F80
cTriggerAction* cSeedRandomStreamActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSeedRandomStreamAction;
    LeaveMemoryScope();
    return Action;
}
