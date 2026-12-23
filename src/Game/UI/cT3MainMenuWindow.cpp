#include "Game/UI/cT3MainMenuWindow.h"

#include "Game/Core/Config.h"
#include "Game/Core/Startup.h"
#include "Game/Core/cSavedGameList.h"
#include "Game/UI/cAttractMode.h"
#include "Game/UI/cButtonActorWindow.h"
#include "Game/UI/cT3FMVWindow.h"
#include "Game/UI/cT3WindowManager.h"

// FUNCTION: 0x10B27FD0
void cT3MainMenuWindow::SetUseAttractMode(bool UseAttractMode)
{
    m_UseAttractMode = UseAttractMode;
}

// FUNCTION: 0x10B27FE0
bool cT3MainMenuWindow::HandleKey(int Key, int Action, float Delta)
{
    if (m_UseAttractMode)
        m_AttractMode->Reset();
    return cBorderWindow::HandleKey(Key, Action, Delta);
}

// FUNCTION: 0x10B28020
void cT3MainMenuWindow::ShowPressStart()
{
    if (m_Highlight)
        m_Highlight->SetVisibility(WINVIS_Hidden);
    if (m_NewGameButton)
        m_NewGameButton->SetVisibility(WINVIS_Hidden);
    if (m_LoadGameButton)
        m_LoadGameButton->SetVisibility(WINVIS_Hidden);
    if (m_BackButton)
        m_BackButton->SetVisibility(WINVIS_Hidden);
    if (m_QuitButton)
        m_QuitButton->SetVisibility(WINVIS_Hidden);
    if (m_OptionsButton)
        m_OptionsButton->SetVisibility(WINVIS_Hidden);
    if (m_CreditsButton)
        m_CreditsButton->SetVisibility(WINVIS_Hidden);
    if (m_PressStart)
        m_PressStart->SetVisibility(WINVIS_Active);
    SetHovered(0);
}

// FUNCTION: 0x10B280F0
void cT3MainMenuWindow::ShowButtons()
{
    if (m_Highlight)
    {
        m_Highlight->SetVisibility(WINVIS_Hidden);
        m_Highlight->SetState(WINSTATE_Normal);
    }
    if (m_NewGameButton)
    {
        m_NewGameButton->SetState(WINSTATE_Normal);
        m_NewGameButton->SetVisibility(WINVIS_Active);
    }
    if (m_LoadGameButton)
    {
        int State = WINSTATE_Normal;
        {
            cSavedGameList Saves = GetSavedGameList();
            if (Saves.GetCount() == 0)
                State = WINSTATE_Disabled;
            m_LoadGameButton->SetState(State);
            m_LoadGameButton->SetSelectable(State != WINSTATE_Disabled);
        }
        m_LoadGameButton->SetVisibility(WINVIS_Active);
    }
    if (m_BackButton)
    {
        m_BackButton->SetState(WINSTATE_Normal);
        if (IsGameInProgress())
            m_BackButton->SetVisibility(WINVIS_Active);
        else
            m_BackButton->SetVisibility(WINVIS_Hidden);
        m_BackButton->SetActivated(false);
    }
    if (m_QuitButton)
    {
        m_QuitButton->SetState(WINSTATE_Normal);
        m_QuitButton->SetVisibility(WINVIS_Active);
    }
    if (m_OptionsButton)
    {
        m_OptionsButton->SetState(WINSTATE_Normal);
        m_OptionsButton->SetVisibility(WINVIS_Active);
    }
    if (m_CreditsButton)
    {
        m_CreditsButton->SetState(WINSTATE_Normal);
        m_CreditsButton->SetVisibility(WINVIS_Active);
    }
    if (m_PressStart)
        m_PressStart->SetVisibility(WINVIS_Hidden);

    if (m_NewGameButton)
        SetHovered(m_NewGameButton);
    else if (m_LoadGameButton)
        SetHovered(m_LoadGameButton);
    else if (m_OptionsButton)
        SetHovered(m_OptionsButton);
}

// FUNCTION: 0x10B282E0
void cT3MainMenuWindow::SetHovered(cWindow* Child)
{
    cWindow::SetHovered(Child);
    if (m_Highlight)
    {
        if (m_Hovered)
            m_Highlight->SetHovered(Child);
        else
            m_Highlight->SetVisibility(WINVIS_Hidden);
    }
}

// FUNCTION: 0x10B28330
void cT3MainMenuWindow::ShowBackgroundMovie(bool Show)
{
    if (Show)
    {
        if (m_BackgroundMovie)
        {
            m_BackgroundMovie->SetStopsSounds(false);
            m_BackgroundMovie->SetVisibility(WINVIS_Active);
        }
    }
    else if (m_BackgroundMovie)
    {
        m_BackgroundMovie->SetVisibility(WINVIS_Hidden);
        m_BackgroundMovie->SetStopsSounds(true);
    }
}

// FUNCTION: 0x10B28390
void cT3MainMenuWindow::OpenTitleLoad()
{
    SetVisibility(WINVIS_Hidden);
    GWindowManager->CloseWindow(this);
    GetWindowManager()->Unknown264 = false;
    GetWindowManager()->OpenTitleLoadWindow();
}

// FUNCTION: 0x10B283D0
void cT3MainMenuWindow::OpenCredits()
{
    GWindowManager->CloseWindow(this);
    SetVisibility(WINVIS_Hidden);
    GetWindowManager()->OpenCreditsWindow(false);
}

// FUNCTION: 0x10B28870
void cT3MainMenuWindow::OpenTitleOptions()
{
    SetVisibility(WINVIS_Hidden);
    GWindowManager->CloseWindow(this);
    GetWindowManager()->Unknown264 = false;

    cWindow* Options = GWindowManager->FindWindowByName("TitleOptionsWindow");
    if (Options)
        ToggleWindow(Options);
}

// FUNCTION: 0x10B298D0
cT3MainMenuWindow::cT3MainMenuWindow()
    : m_NewGameButton(0),
      m_LoadGameButton(0),
      m_OptionsButton(0),
      m_CreditsButton(0),
      m_BackButton(0),
      m_QuitButton(0),
      m_VersionWindow(0),
      m_PressStart(0),
      m_Highlight(0),
      m_Title(0),
      m_UseAttractMode(false),
      m_AttractMode(0),
      m_CalibrationWindow(0),
      m_BackgroundMovie(0),
      m_AtPressStart(false),
      m_CursorWasVisible(false)
{
    m_Flags = WINFLAG_TakesInput | WINFLAG_SelectPressesHovered | WINFLAG_ChildrenHaveDepth;

    int MinFreeSpace = 0;
    if (Config::Instance()->GetInt("SaveGameOptions", "MinFreeSpaceForSave", &MinFreeSpace, 0) &&
        MinFreeSpace > 0)
        GMinFreeSpaceForSave = MinFreeSpace;
}

// FUNCTION: 0x10B299B0
// FUNCTION: 0x10B29A20 ??_GcT3MainMenuWindow@@UAEPAXI@Z
cT3MainMenuWindow::~cT3MainMenuWindow()
{
    if (m_AttractMode)
    {
        delete m_AttractMode;
        m_AttractMode = 0;
    }
}
