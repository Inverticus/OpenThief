#include "Game/UI/cLoadSavePane.h"

#include "Game/Core/Startup.h"
#include "Game/Core/cSavedGameList.h"
#include "Game/UI/cButtonActorWindow.h"
#include "Game/UI/cT3PauseWindow.h"
#include "Game/UI/cT3WindowManager.h"
#include "Game/World/cCitySectionManager.h"
#include "Game/Input/InputActions.h"

// FUNCTION: 0x10B42F70
void cLoadSavePane::SetVisibility(int Visibility)
{
    Unknown1C4 = true;
    m_Press = PRESS_None;
    if (m_RestartButton)
    {
        int RestartVisibility = Visibility;
        if (GetCitySectionManager()->IsCitySection() || GIsMainMenu)
        {
            RestartVisibility = WINVIS_Hidden;
        }
        else
        {
            for (cWindow* Window = GetParent(); Window; Window = Window->GetParent())
            {
                if (Window->GetType() == WINDOW_T3EnterMission)
                    RestartVisibility = WINVIS_Hidden;
            }
        }
        m_RestartButton->SetVisibility(RestartVisibility);
    }
    cTextPane::SetVisibility(Visibility);
    if (Visibility == WINVIS_Hidden)
    {
        if (m_SlotButtons[0])
            m_SlotButtons[0]->SetVisibility(Visibility);
        if (m_SlotButtons[1])
            m_SlotButtons[1]->SetVisibility(WINVIS_Hidden);
        if (m_SlotButtons[2])
            m_SlotButtons[2]->SetVisibility(WINVIS_Hidden);
    }
    m_FirstLine = 0;
    if (m_HelperTextWindow)
        m_HelperTextWindow->SetVisibility(WINVIS_Hidden);
}

// FUNCTION: 0x10B43160
void cLoadSavePane::ResetButtonStates()
{
    cTextPane::ResetButtonStates();
    if (m_SlotButtons[0])
        m_SlotButtons[0]->SetState(WINSTATE_Normal);
    if (m_SlotButtons[1])
        m_SlotButtons[1]->SetState(WINSTATE_Normal);
    if (m_SlotButtons[2])
        m_SlotButtons[2]->SetState(WINSTATE_Normal);
    if (m_RestartButton)
        m_RestartButton->SetState(WINSTATE_Normal);
}

// With nothing to load the cursor goes to the restart button.
// FUNCTION: 0x10B432A0
cWindow* cLoadSavePane::GetFirstButton()
{
    bool NothingToLoad = GetSavedGameList().GetCount() == 0 && m_Mode == LOADSAVE_Load;
    if (NothingToLoad && m_RestartButton && m_RestartButton->IsActive())
        return m_RestartButton;
    return m_SlotButtons[0];
}

// FUNCTION: 0x10B43AA0
void OnOverwriteChoice(int Choice)
{
    if (Choice == 1)
        GLoadSavePane->StartPopUp(SAVELOAD_Saving, GLoadSaveSlot);
    else
        GLoadSavePane->ClearText();
}

// FUNCTION: 0x10B43CD0
cLoadSavePane::cLoadSavePane(int Mode)
    : m_Press(PRESS_None), m_Mode(Mode)
{
    m_SlotButtons[0] = 0;
    m_SlotButtons[1] = 0;
    m_SlotButtons[2] = 0;
    m_RestartButton = 0;
    m_HelperTextWindow = 0;
    m_PendingPopUp = SAVELOAD_None;
    m_PendingSlot = 0;
    m_PendingFrames = 0;
}

// FUNCTION: 0x10B43D40
void cTextPane::SetSlideState(int State)
{
    m_SlideState = State;
}

// FUNCTION: 0x10B43D50
cString cLoadSavePane::GetInventoryPaneFileName()
{
    return cString("LoadSavePane.txt");
}

// FUNCTION: 0x10B43D80
cLoadSavePane::~cLoadSavePane()
{
}

// FUNCTION: 0x10B44050
void cLoadSavePane::EraseSave(int Slot)
{
    cSavedGameList Saves = GetSavedGameList();
    if (Saves.Contains(m_Slots[Slot].m_SaveId))
        Saves.Delete(m_Slots[Slot].m_SaveId);
    ListSaves();
    cT3WindowManager::GetSaveLoadPopUps()->RequestStop(SAVELOAD_Erasing);
    m_PendingPopUp = SAVELOAD_None;
    m_PendingSlot = 0;
    m_PendingFrames = 0;

    // the cursor was on the last line, which is gone
    if (Slot >= m_Slots.m_Count)
    {
        if (m_Slots.m_Count == 0)
        {
            cT3TabbedWindow* Screen = (cT3TabbedWindow*)GetParent();
            if (Screen->GetTabCount() > 1)
                Screen->HandleCommand(COMMAND_MenuRight, true, true);
            else if (m_RestartButton->IsVisible())
                Screen->HandleCommand(COMMAND_MenuDown, true, true);
            else
                Screen->SetHovered(0);
        }
        else if (m_FirstLine > 0)
        {
            ScrollUp();
        }
        else
        {
            GetParent()->HandleCommand(COMMAND_MenuUp, true, true);
        }
    }
    else
    {
        ScrollUp();
    }
    ClearText();
    cWindow* Screen = GetParent();
    if (Screen && Screen->GetType() == WINDOW_T3Pause)
        static_cast<cT3PauseWindow*>(Screen)->UpdateLoadButton();
}

// FUNCTION: 0x10B44550
void cLoadSavePane::ClearText()
{
    switch (m_Mode)
    {
    case LOADSAVE_Save:
        m_Text = cString("");
        break;
    case LOADSAVE_Load:
        m_Text = cString("");
        break;
    }
    ListSaves();
    UpdateText();
}
