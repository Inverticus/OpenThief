#include "Game/Core/Memory.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Core/cRandomStreams.h"
#include "Game/Triggers/cSeedRandomStreamFromGlobalIntAction.h"
#include "Game/Triggers/cTriggerGlobalIntParam.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10A93D40 ??0cSeedRandomStreamFromGlobalIntAction@@QAE@XZ

// FUNCTION: 0x10A93D50
int cSeedRandomStreamFromGlobalIntAction::GetKind()
{
    return ACTION_SeedRandomStreamFromGlobalInt;
}

// FUNCTION: 0x10A93D60
int cSeedRandomStreamFromGlobalIntAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                                  cTriggerParameters* Parameters)
{
    const cString& Stream = Parameters->GetString(0);
    cTriggerGlobalIntParam* Global = (cTriggerGlobalIntParam*)Parameters->GetParameter(1);
    int Seed = GetStats()->GetInt(Global->GetName());
    GetRandomStreams()->Seed(Stream, Seed);
    return 1;
}

// FUNCTION: 0x10A93E40
cTriggerAction* cSeedRandomStreamFromGlobalIntActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSeedRandomStreamFromGlobalIntAction;
    LeaveMemoryScope();
    return Action;
}
