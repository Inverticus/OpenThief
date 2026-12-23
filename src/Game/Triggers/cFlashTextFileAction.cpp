#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cFlashTextFileAction.h"
#include "Game/Triggers/cTriggerFloatParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerStringParam.h"
#include "Game/UI/FlavorColor.h"
#include "Game/UI/TextFiles.h"
#include "Game/UI/cT3WindowManager.h"

// FUNCTION: 0x10B36330
cFlashTextFileAction::cFlashTextFileAction() throw()
{
}

// FUNCTION: 0x10B36340
int cFlashTextFileAction::GetKind()
{
    return ACTION_FlashTextFile;
}

// FUNCTION: 0x10B36F40
int cFlashTextFileAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    if (GWindowManager)
    {
        cString FileName(((cTriggerStringParam*)Parameters->GetParameter(0))->GetValue());
        ((cTriggerFloatParam*)Parameters->GetParameter(1))->GetValue(); // the seconds are not used
        cString Text;
        LoadTextFile(FileName, Text);
        RemoveMarkup(&Text, false);
        GetWindowManager()->ShowAlertText(Text, (const FColor&)GetFlavorColor(0));
    }
    return 1;
}
