#ifndef GAME_UI_CT3WINDOWMANAGER_H
#define GAME_UI_CT3WINDOWMANAGER_H

#include "Game/UI/cSaveLoadPopUps.h"
#include "Game/UI/cWindowManager.h"

class UClass;
class cT3FMVWindow;
class cT3PopupWindow;
class cT3SubtitleWindow;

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
    bool OpenMainMenuWindow(int Unknown);
    void OpenReadBookWindow(AActor* Book); // shows the book on the actor
    bool OpenEnterMissionWindow(bool Unknown);
    bool OpenRestartMissionWindow();
    bool OpenMissionCompleteWindow();
    bool OpenCreditsWindow(bool GameOver);
    bool SetDeferredMissionFailedWindow(); // opens it after m_MissionFailedDelay seconds

    // Callback gets the number of the choice, from 0. DefaultChoice is what the back command chooses.
    cT3PopupWindow* OpenPopUpWindow(int Window, const cString& Text, const cString& Title, const cStringArray& Choices,
                                    int DefaultChoice, void (*Callback)(int Choice)); // an EPopUpWindow
    cT3PopupWindow* FindPopUpWindow(int Window);

    // Callback gets Argument when the movie ends.
    void PlayMovie(const cString& File, bool Skippable, void (*Callback)(void*), void* Argument);
    cT3FMVWindow* GetFMVWindow();
    void ShowFMVWindow(bool Show);
    static void CheckGameOver(void* Unused); // after the last movie: opens the credits if the game is over

    // Whether a key skips a movie or the credits: escape, or enter and space too.
    bool IsSkipKey(int Key, bool AllowEnterAndSpace);
    void MarkGameSaved();
    bool HasUnsavedProgress();          // the last save is more than 3 seconds ago

    int IsHUDWindowVisible();
    void SetHUDMode(bool Value);
    void ClearTitleBar();               // the texture that the tab screens draw their title into
    void ShowAlertText(const cString& Text, FColor Color);
    void ShowSubtitle(const cString& Text, const FColor& Color, bool LowPriority); // if the player wants them
    cT3SubtitleWindow* GetSubtitleWindow(); // of the HUD, the fence or the store
    void ShowPickup(UObject* Item, int Count);
    void ShowJunkItem(AActor* Item);
    void HideJunkItem();

    // The class to show for an item: the one it is linked to, else its own unless OnlyLinked is set.
    UClass* GetInterfaceClass(UObject* Item, bool OnlyLinked);

    // The carousels of weapons and items. QueuedCycles steps follow the first one.
    void CycleWeapon(bool Previous, int QueuedCycles, bool ChangeSelection);
    void CycleItem(bool Next, int QueuedCycles, bool ChangeSelection);
    void SetQueuedWeaponCycles(int Count);
    void SetQueuedItemCycles(int Count);
    void ShowWeaponUnEquip();
    void ShowItemUnEquip();
    void ShowCantEquip();
    void ClearCantEquip();
    bool IsReadyToCycle();              // both are
    static cSaveLoadPopUps* GetSaveLoadPopUps();
    void ToggleLockPickWindow(int Unused);
    void ToggleBowDiagnosticWindow();

    cSaveLoadPopUps m_SaveLoadPopUps;   // 0x220
    bool m_MissionFailedPending;        // 0x25C
    float m_MissionFailedDelay;         // 0x260
    bool Unknown264;                    // 0x264, true while the main menu shows
    double m_LastSaveTime;              // 0x268, a game time
};

cT3WindowManager* GetWindowManager();   // GWindowManager

#endif // GAME_UI_CT3WINDOWMANAGER_H
