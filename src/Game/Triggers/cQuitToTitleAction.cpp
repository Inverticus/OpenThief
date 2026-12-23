#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cQuitToTitleAction.h"
#include "Game/UI/cT3WindowManager.h"

// FUNCTION: 0x10B36430
cQuitToTitleAction::cQuitToTitleAction() throw()
{
}

// FUNCTION: 0x10B36440
int cQuitToTitleAction::GetKind()
{
    return ACTION_QuitToTitle;
}

// FUNCTION: 0x10B36450
int cQuitToTitleAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    if (GWindowManager)
        GetWindowManager()->OpenMainMenuWindow(0);
    return 1;
}
