#include "Game/UI/TitleExitPopUp.h"

#include "Game/Core/cIntArray.h"
#include "Game/UI/cT3WindowManager.h"

void appRequestExit(int Force);         // of the engine's Core

// FUNCTION: 0x10B244A0
void OnTitleExitChoice(int Choice)
{
    if (Choice == 1)
    {
        appRequestExit(0);
        return;
    }
    cPtrArray<cWindow> Windows;
    GetWindowManager()->SetExclusiveWindows(Windows);
    GWindowManager->RefreshOpenWindows();
}
