#include "Game/Core/cEngineSystems.h"
#include "Game/Player/T3PlayerControllerExtra.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cResurrectPlayerAction.h"

// FUNCTION: 0x10B362D0
cResurrectPlayerAction::cResurrectPlayerAction() throw()
{
}

// FUNCTION: 0x10B362E0
int cResurrectPlayerAction::GetKind()
{
    return ACTION_ResurrectPlayer;
}

// FUNCTION: 0x10B36620
int cResurrectPlayerAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                    cTriggerParameters* Parameters)
{
    Extra(GEngineSystems->m_PlayerController)->Resurrect();
    return 1;
}
