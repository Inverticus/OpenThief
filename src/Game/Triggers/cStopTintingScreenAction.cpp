#include "Game/Triggers/cStopTintingScreenAction.h"

#include "Game/Camera/cT3Camera.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10AA2880
cStopTintingScreenAction::cStopTintingScreenAction() throw()
{
}

// FUNCTION: 0x10AA2890
int cStopTintingScreenAction::GetKind()
{
    return ACTION_StopTintingScreen;
}

// FUNCTION: 0x10AA28A0
int cStopTintingScreenAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                      cTriggerParameters* Parameters)
{
    GEngineSystems->m_Camera->RemoveScreenTint();
    return 1;
}
