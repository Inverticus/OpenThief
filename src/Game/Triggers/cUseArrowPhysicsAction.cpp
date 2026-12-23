#include "Game/Core/cGameSystems.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cUseArrowPhysicsAction.h"
#include "Game/World/cArrowPhysicsManager.h"

// FUNCTION: 0x10AD09C0
int cUseArrowPhysicsAction::GetKind()
{
    return ACTION_UseArrowPhysics;
}

// FUNCTION: 0x10AD09D0
int cUseArrowPhysicsAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    AActor* Arrow = Script->GetActor();
    GGameSystems->m_ArrowPhysics->Start(Arrow, 0);
    return 1;
}

// FUNCTION: 0x10AD0AD0
cUseArrowPhysicsAction::cUseArrowPhysicsAction() throw()
{
}
