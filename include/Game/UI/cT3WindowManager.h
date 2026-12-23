#ifndef GAME_UI_CT3WINDOWMANAGER_H
#define GAME_UI_CT3WINDOWMANAGER_H

#include "Game/UI/cWindowManager.h"

class cSaveLoadPopUps;

// Thief 3's window manager: opens the game's menus and shows or hides the parts of its HUD. While the
// mission failed window waits, no other window opens.
class cT3WindowManager : public cWindowManager
{
public:
    cT3WindowManager();

    virtual bool OnCommand(int Command, int Action, UViewport* Viewport);
    virtual void Tick(float DeltaTime);
    virtual void RefreshOpenWindows();
    virtual void OpenWindow(cWindow* Window);
    virtual bool SetPendingWindow(cWindow* Window);

    // False when the window does not exist or is in front already.
    bool OpenTitleLoadWindow();
    bool OpenMainMenuWindow(int A);
    bool OpenEnterMissionWindow(bool A);
    bool OpenRestartMissionWindow();
    bool OpenMissionCompleteWindow();
    bool OpenCreditsWindow(int A);
    bool SetDeferredMissionFailedWindow(); // opens it after m_MissionFailedDelay seconds

    int IsHUDWindowVisible();
    void SetHUDMode(bool Value);
    static cSaveLoadPopUps* GetSaveLoadPopUps();
    void ToggleLockPickWindow(int Show);
    void ToggleBowDiagnosticWindow();

    char Unknown220[0x3C];              // 0x220, the cSaveLoadPopUps
    bool m_MissionFailedPending;        // 0x25C
    float m_MissionFailedDelay;         // 0x260
    bool Unknown264;                    // 0x264, true while the main menu shows
    double Unknown268;                  // 0x268, a game time
};

cT3WindowManager* GetWindowManager();   // GWindowManager

#endif // GAME_UI_CT3WINDOWMANAGER_H
