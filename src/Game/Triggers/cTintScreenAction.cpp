#include "Game/Triggers/cTintScreenAction.h"

#include "Game/Camera/cT3Camera.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerIntParam.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10AA2860
cTintScreenAction::cTintScreenAction() throw()
{
}

// FUNCTION: 0x10AA2870
int cTintScreenAction::GetKind()
{
    return ACTION_TintScreen;
}

// FUNCTION: 0x10AA2A60
int cTintScreenAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    int Red = ((cTriggerIntParam*)Parameters->GetParameter(0))->GetValue();
    int Green = ((cTriggerIntParam*)Parameters->GetParameter(1))->GetValue();
    int Blue = ((cTriggerIntParam*)Parameters->GetParameter(2))->GetValue();
    int Alpha = ((cTriggerIntParam*)Parameters->GetParameter(3))->GetValue();
    if (Alpha > 0)
    {
        FColor Color;
        Color.B = Blue;
        Color.A = Alpha;
        Color.G = Green;
        Color.R = Red;
        GEngineSystems->m_Camera->TintScreen(Color);
        return 1;
    }
    GEngineSystems->m_Camera->RemoveScreenTint();
    return 1;
}
