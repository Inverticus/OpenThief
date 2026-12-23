#include "Game/Triggers/AITriggerHelpers.h"

#include "Game/AI/AAIPawnControllerExtra.h"
#include "Game/AI/cStateStack.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerStringParam.h"

#include <string.h>

// FUNCTION: 0x10BB3730
int ToggleScriptState(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters,
    const cString& State)
{
    AAIPawnController* Controller = GetScriptController(Script);
    cStateStack* States = 0;
    if (Controller && Extra(Controller)->GetParts())
        States = Extra(Controller)->GetParts()->m_States;
    if (!States)
        return 0;

    if (Parameters && Parameters->GetCount() >= 1)
    {
        cString LinkName(((cTriggerStringParam*)Parameters->GetParameter(0))->GetValue());
        if (LinkName.IsEmpty())
            return 0;
        _strlwr(LinkName.m_Text);
        States->ToggleState(State, LinkName);
        return 1;
    }
    return 0;
}
