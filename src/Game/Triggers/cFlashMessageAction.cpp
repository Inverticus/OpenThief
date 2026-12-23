#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cFlashMessageAction.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerStringParam.h"
#include "Game/UI/FlavorColor.h"
#include "Game/UI/cMarkupText.h"
#include "Game/UI/cT3WindowManager.h"

// FUNCTION: 0x10B36310
cFlashMessageAction::cFlashMessageAction() throw()
{
}

// FUNCTION: 0x10B36320
int cFlashMessageAction::GetKind()
{
    return ACTION_FlashMessage;
}

// FUNCTION: 0x10B36E40
int cFlashMessageAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    if (GWindowManager)
    {
        cString Tag(((cTriggerStringParam*)Parameters->GetParameter(0))->GetValue());
        cString Text;
        GetDefinedString(Tag, Text);
        GetWindowManager()->ShowAlertText(Text, (const FColor&)GetFlavorColor(0));
    }
    return 1;
}
