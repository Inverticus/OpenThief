#include "Game/Triggers/cDestroyPuddleAction.h"

#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/Class_10E5D370.h"

// FUNCTION: 0x10AA3510
int cDestroyPuddleAction::GetKind()
{
    return ACTION_DestroyPuddle;
}

// FUNCTION: 0x10AA3520
int cDestroyPuddleAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    GEngineSystems->m_PuddleMarks->RemovePuddle(Script->GetActor());
    return 1;
}

// FUNCTION: 0x10AA3550
cDestroyPuddleAction::cDestroyPuddleAction() throw()
{
}
