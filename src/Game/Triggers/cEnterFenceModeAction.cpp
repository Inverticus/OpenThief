#include "Engine/EngineClasses.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cEnterFenceModeAction.h"

// FUNCTION: 0x10AD0950
int cEnterFenceModeAction::GetKind()
{
    return ACTION_EnterFenceMode;
}

// FUNCTION: 0x10AD0960
int cEnterFenceModeAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    GMessageRouter->Send(MSG_FenceOpened, GEngineSystems->m_PlayerPawn, ANY_KEY, 0);
    return 1;
}

// FUNCTION: 0x10AD0AB0
cEnterFenceModeAction::cEnterFenceModeAction() throw()
{
}
