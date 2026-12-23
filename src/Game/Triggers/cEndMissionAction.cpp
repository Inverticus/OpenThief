#include "Game/Core/Startup.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cEndMissionAction.h"
#include "Game/UI/cT3WindowManager.h"

// FUNCTION: 0x10AD0990
void OnEndMissionAnswer(int Answer)
{
    if (Answer == 1 && !GIsMainMenu)
        GetWindowManager()->OpenMissionCompleteWindow();
}

// FUNCTION: 0x10AD09B0
int cEndMissionAction::GetKind()
{
    return ACTION_EndMission;
}

// FUNCTION: 0x10AD0AC0
cEndMissionAction::cEndMissionAction() throw()
{
}
