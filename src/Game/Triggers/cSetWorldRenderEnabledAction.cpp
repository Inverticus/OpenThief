#include "Game/Triggers/cSetWorldRenderEnabledAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerBoolParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/UI/cWindowManager.h"

// FUNCTION: 0x10AA28C0
cSetWorldRenderEnabledAction::cSetWorldRenderEnabledAction() throw()
{
}

// FUNCTION: 0x10AA28D0
int cSetWorldRenderEnabledAction::GetKind()
{
    return ACTION_SetWorldRenderEnabled;
}

// FUNCTION: 0x10AA28E0
int cSetWorldRenderEnabledAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                          cTriggerParameters* Parameters)
{
    GBlackScreen = ((cTriggerBoolParam*)Parameters->GetParameter(0))->GetValue() != 1;
    return 1;
}
