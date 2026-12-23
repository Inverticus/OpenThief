#include "Game/Core/Memory.h"
#include "Game/Core/TimeManager.h"
#include "Game/Triggers/cSetSimTimePauseAction.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10A95B60 ??0cSetSimTimePauseAction@@QAE@XZ

// FUNCTION: 0x10A95B70
int cSetSimTimePauseAction::GetKind()
{
    return ACTION_SetSimTimePause;
}

// FUNCTION: 0x10A95B80
int cSetSimTimePauseAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                    cTriggerParameters* Parameters)
{
    int Pause = Parameters->GetBool(0);
    TimeManager::Instance()->SetPaused(Pause == 1);
    return 1;
}

// FUNCTION: 0x10A95C50
cTriggerAction* cSetSimTimePauseActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetSimTimePauseAction;
    LeaveMemoryScope();
    return Action;
}
