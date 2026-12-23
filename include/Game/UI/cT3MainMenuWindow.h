#ifndef GAME_UI_CT3MAINMENUWINDOW_H
#define GAME_UI_CT3MAINMENUWINDOW_H

#include "Game/UI/cBorderWindow.h"

class cAttractMode;
class cButtonActorWindow;
class cT3FMVWindow;

// The main menu, with the press start screen before it.
class cT3MainMenuWindow : public cBorderWindow
{
public:
    cT3MainMenuWindow();
    virtual ~cT3MainMenuWindow();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual bool HandleKey(int Key, int Action, float Delta);
    virtual void SetVisibility(int Visibility);
    virtual void SetHovered(cWindow* Child);
    virtual void Update(float DeltaTime);

    void SetUseAttractMode(bool UseAttractMode);
    void FUN_109e3c90(int A);           // does nothing
    void ShowPressStart();
    void ShowButtons();
    void ShowBackgroundMovie(bool Show);
    void OpenTitleLoad();
    void OpenTitleOptions();
    void OpenCredits();

    cWindow* m_NewGameButton;           // 0x150, NewGame_Button
    cWindow* m_LoadGameButton;          // 0x154
    cWindow* m_OptionsButton;           // 0x158
    cWindow* m_CreditsButton;           // 0x15C
    cButtonActorWindow* m_BackButton;   // 0x160
    cWindow* m_QuitButton;              // 0x164
    cWindow* m_VersionWindow;           // 0x168
    cWindow* m_PressStart;              // 0x16C, PressStart_Message
    cWindow* m_Highlight;               // 0x170, Hilight_Button
    cWindow* m_Title;                   // 0x174, TitleObject
    bool m_UseAttractMode;              // 0x178
    cAttractMode* m_AttractMode;        // 0x17C
    cWindow* m_CalibrationWindow;       // 0x180
    cT3FMVWindow* m_BackgroundMovie;    // 0x184, Background_Movie_Window
    bool m_AtPressStart;                // 0x188
    bool m_CursorWasVisible;            // 0x189
};

#endif // GAME_UI_CT3MAINMENUWINDOW_H
