#include "Engine/EngineClasses.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cEnterStoreModeAction.h"

// FUNCTION: 0x10AD0910
int cEnterStoreModeAction::GetKind()
{
    return ACTION_EnterStoreMode;
}

// FUNCTION: 0x10AD0920
int cEnterStoreModeAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    GMessageRouter->Send(MSG_StoreOpened, GEngineSystems->m_PlayerPawn, ANY_KEY, 0);
    return 1;
}

// FUNCTION: 0x10AD0AA0
cEnterStoreModeAction::cEnterStoreModeAction() throw()
{
}
