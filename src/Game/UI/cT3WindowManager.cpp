#include "Game/UI/cT3WindowManager.h"

#include "Game/Core/cOptions.h"
#include "Game/Core/Startup.h"
#include "Game/Core/TimeManager.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Input/InputKeys.h"
#include "Game/Input/cMenuInput.h"
#include "Game/Inventory/cInventorySelection.h"
#include "Game/Rendering/cMaterialLibrary.h"
#include "Game/Rendering/cMaterial.h"
#include "Game/Rendering/cSaveImage.h"
#include "Game/Rendering/cTexture.h"
#include "Game/UI/cT3FMVWindow.h"
#include "Game/UI/cT3CreditsWindow.h"
#include "Game/UI/cT3CycleWindow.h"
#include "Game/UI/cT3EnterMissionWindow.h"
#include "Game/UI/cT3InvItemWindow.h"
#include "Game/UI/cT3MainMenuWindow.h"
#include "Game/UI/cT3OverlayTextWindow.h"
#include "Game/UI/cT3PickupWindow.h"
#include "Game/UI/cT3PopupWindow.h"
#include "Game/UI/cT3SubtitleWindow.h"
#include "Game/World/LevelTravel.h"
#include "Game/World/cUObjectLinkManager.h"

// FUNCTION: 0x10B154E0
void cT3WindowManager::Tick(float DeltaTime)
{
    m_SaveLoadPopUps.Update(DeltaTime);
    GetMenuInput()->Tick(DeltaTime);

    if (m_PendingWindow && !TimeManager::Instance()->IsPaused())
    {
        if (!m_PendingWindow->HasFlag(WINFLAG_OpensAtOnce) || GCaptureSaveImage)
        {
            if (m_MissionFailedPending)
            {
                m_MissionFailedDelay -= DeltaTime;
                if (m_MissionFailedDelay <= 0.0f)
                {
                    EnableTravel();
                    m_MissionFailedPending = false;
                    OpenPendingWindow();
                }
            }
        }
        else
            OpenPendingWindow();
    }

    cWindowManager::Tick(DeltaTime);
}

// FUNCTION: 0x10B15590
void cT3WindowManager::OpenWindow(cWindow* Window)
{
    if (!m_MissionFailedPending)
        cWindowManager::OpenWindow(Window);
}

// FUNCTION: 0x10B155B0
bool cT3WindowManager::SetPendingWindow(cWindow* Window)
{
    if (m_MissionFailedPending)
        return false;
    return cWindowManager::SetPendingWindow(Window);
}

// FUNCTION: 0x10B155D0
bool cT3WindowManager::IsSkipKey(int Key, bool AllowEnterAndSpace)
{
    if (AllowEnterAndSpace)
    {
        if (Key == IK_Enter || Key == IK_Escape || Key == IK_Space)
            return true;
        return false;
    }
    if (Key == IK_Escape)
        return true;
    return false;
}

// FUNCTION: 0x10B15600
void cT3WindowManager::MarkGameSaved()
{
    m_LastSaveTime = TimeManager::Instance()->GetGameTime();
}

// FUNCTION: 0x10B15620
bool cT3WindowManager::HasUnsavedProgress()
{
    bool Unsaved = IsGameInProgress();
    Unsaved &= TimeManager::Instance()->GetGameTime() - m_LastSaveTime > 3.0;
    return Unsaved;
}

// FUNCTION: 0x10B15840
cT3PopupWindow* cT3WindowManager::OpenPopUpWindow(int Window, const cString& Text, const cString& Title,
                                                  const cStringArray& Choices, int DefaultChoice,
                                                  void (*Callback)(int Choice))
{
    cT3PopupWindow* PopUp = FindPopUpWindow(Window);
    if (PopUp)
    {
        PopUp->SetBodyText(Text);
        PopUp->SetTitle(Title);
        PopUp->SetChoices(Choices, DefaultChoice);
        PopUp->Close();
        PopUp->ResetPosition();
        PopUp->m_Callback = Callback;
        OpenWindow(PopUp);
    }
    return PopUp;
}

// FUNCTION: 0x10B15960
bool cT3WindowManager::OpenMainMenuWindow(int Unknown)
{
    cWindow* Window;
    {
        cString Name("MainMenuWindow");
        Window = FindWindowByName(Name);
    }
    if (Window && !IsCurrentWindow(Window))
    {
        cT3MainMenuWindow* MainMenu = Window->GetType() == WINDOW_T3MainMenu ? (cT3MainMenuWindow*)Window : 0;
        if (MainMenu)
        {
            MainMenu->SetUseAttractMode(!IsGameInProgress());
            MainMenu->FUN_109e3c90(Unknown);
        }
        OpenWindow(Window);
        return true;
    }
    return false;
}

// FUNCTION: 0x10B15B20
bool cT3WindowManager::OpenEnterMissionWindow(bool Unknown)
{
    cWindow* Window;
    {
        cString Name("EnterMissionWindow");
        Window = FindWindowByName(Name);
    }
    if (Window && !IsCurrentWindow(Window))
    {
        cT3EnterMissionWindow* EnterMission =
            Window->GetType() == WINDOW_T3EnterMission ? (cT3EnterMissionWindow*)Window : 0;
        if (EnterMission)
            EnterMission->Unknown2F4 = Unknown;
        OpenWindow(Window);
        return true;
    }
    return false;
}

// FUNCTION: 0x10B15BF0
bool cT3WindowManager::OpenRestartMissionWindow()
{
    cWindow* Window;
    {
        cString Name("RestartMissionWindow");
        Window = FindWindowByName(Name);
    }
    if (Window && !IsCurrentWindow(Window))
    {
        cT3EnterMissionWindow* RestartMission =
            Window->GetType() == WINDOW_T3RestartMission ? (cT3EnterMissionWindow*)Window : 0;
        if (RestartMission)
            RestartMission->Unknown2F4 = false;
        OpenWindow(Window);
        return true;
    }
    return false;
}

// FUNCTION: 0x10B15CC0
bool cT3WindowManager::OpenMissionCompleteWindow()
{
    cWindow* Window;
    {
        cString Name("MissionCompleteWindow");
        Window = FindWindowByName(Name);
    }
    if (Window && !IsCurrentWindow(Window))
    {
        OpenWindow(Window);
        return true;
    }
    return false;
}

// FUNCTION: 0x10B15D70
bool cT3WindowManager::OpenCreditsWindow(bool GameOver)
{
    cWindow* Window;
    {
        cString Name("T3Credits");
        Window = FindWindowByName(Name);
    }
    if (Window && !IsCurrentWindow(Window))
    {
        ((cT3CreditsWindow*)Window)->m_GameOver = GameOver;
        OpenWindow(Window);
        return true;
    }
    return false;
}

// FUNCTION: 0x10B15E30
void cT3WindowManager::ShowAlertText(const cString& Text, FColor Color)
{
    cWindow* Window;
    {
        cString Name("HUDWindow.AlertTextOverlay");
        Window = FindWindowByName(Name);
    }
    if (Window)
    {
        if (Window->GetType() == WINDOW_T3OverlayText)
            ((cT3OverlayTextWindow*)Window)->AddMessage(Text, Color);
    }
}

// FUNCTION: 0x10B160B0
void cT3WindowManager::ShowSubtitle(const cString& Text, const FColor& Color, bool LowPriority)
{
    if (GetOptions()->Get(OPTION_Subtitles))
    {
        cT3SubtitleWindow* Window = GetSubtitleWindow();
        if (Window)
        {
            if (!Window->IsActive())
                Window->SetVisibility(WINVIS_Active);
            Window->AddLine(Text, Color, LowPriority);
        }
    }
}

// FUNCTION: 0x10B16110
void cT3WindowManager::ShowPickup(UObject* Item, int Count)
{
    cWindow* Window;
    {
        cString Name("HUDWindow.PickupWindow");
        Window = FindWindowByName(Name);
    }
    if (Window)
    {
        if (Window->GetType() == WINDOW_T3Pickup)
            ((cT3PickupWindow*)Window)->AddItem(Item, Count);
    }
}

// FUNCTION: 0x10B161B0
UClass* cT3WindowManager::GetInterfaceClass(UObject* Item, bool OnlyLinked)
{
    cPtrArray<cLink> Links;
    if (!Item)
        return 0;

    GetUObjectLinkManager()->FindLinks(Item, 0, LINK_HUDRender, &Links, cUObjectLinkManager::FIND_All);
    if (Links.m_Count > 0)
    {
        UClass* Class = (UClass*)Links[0]->GetTo();
        if (Class)
            return Class;
    }
    if (OnlyLinked)
        return 0;
    return Item->GetClass();
}

// FUNCTION: 0x10B16300
void cT3WindowManager::CycleWeapon(bool Previous, int QueuedCycles, bool ChangeSelection)
{
    cT3CycleWindow* Window = 0;
    cPtrArray<cWindow> Windows = FindWindowsByType(WINDOW_T3WeaponCycle);
    if (Windows.m_Count > 0)
        Window = (cT3CycleWindow*)Windows[0];

    if (ChangeSelection)
    {
        if (Window)
            Window->RefreshNextSlots();
        cInventorySelection* Selection = GetSelection();
        if (Previous)
            Selection->SelectPreviousWeapon();
        else
            Selection->SelectNextWeapon();
    }
    if (Window)
        Window->StartCycling(Previous, QueuedCycles);
}

// FUNCTION: 0x10B163C0
void cT3WindowManager::SetQueuedWeaponCycles(int Count)
{
    cPtrArray<cWindow> Windows = FindWindowsByType(WINDOW_T3WeaponCycle);
    if (Windows.m_Count > 0 && Windows[0])
        ((cT3CycleWindow*)Windows[0])->SetQueuedCycles(Count);
}

// FUNCTION: 0x10B16450
void cT3WindowManager::SetQueuedItemCycles(int Count)
{
    cPtrArray<cWindow> Windows = FindWindowsByType(WINDOW_T3ItemCycle);
    if (Windows.m_Count > 0 && Windows[0])
        ((cT3CycleWindow*)Windows[0])->SetQueuedCycles(Count);
}

// The items' carousel turns the other way: its next entry is where the weapons' previous one is.
// FUNCTION: 0x10B164E0
void cT3WindowManager::CycleItem(bool Next, int QueuedCycles, bool ChangeSelection)
{
    cT3CycleWindow* Window = 0;
    cPtrArray<cWindow> Windows = FindWindowsByType(WINDOW_T3ItemCycle);
    if (Windows.m_Count > 0)
        Window = (cT3CycleWindow*)Windows[0];

    if (ChangeSelection)
    {
        if (Window)
            Window->RefreshNextSlots();
        cInventorySelection* Selection = GetSelection();
        if (Next)
            Selection->SelectNextItem();
        else
            Selection->SelectPreviousItem();
    }
    if (Window)
        Window->StartCycling(Next, QueuedCycles);
}

// FUNCTION: 0x10B165A0
void cT3WindowManager::ShowWeaponUnEquip()
{
    cPtrArray<cWindow> Windows = FindWindowsByType(WINDOW_T3WeaponCycle);
    if (Windows.m_Count > 0 && Windows[0])
        ((cT3CycleWindow*)Windows[0])->EnterUnEquip();
}

// FUNCTION: 0x10B16620
void cT3WindowManager::ShowItemUnEquip()
{
    cPtrArray<cWindow> Windows = FindWindowsByType(WINDOW_T3ItemCycle);
    if (Windows.m_Count > 0 && Windows[0])
        ((cT3CycleWindow*)Windows[0])->EnterUnEquip();
}

// FUNCTION: 0x10B166A0
void cT3WindowManager::ShowCantEquip()
{
    cPtrArray<cWindow> WeaponWindows = FindWindowsByType(WINDOW_T3WeaponCycle);
    if (WeaponWindows.m_Count > 0 && WeaponWindows[0])
        ((cT3CycleWindow*)WeaponWindows[0])->EnterCantEquip();

    cPtrArray<cWindow> ItemWindows = FindWindowsByType(WINDOW_T3ItemCycle);
    if (ItemWindows.m_Count > 0 && ItemWindows[0])
        ((cT3CycleWindow*)ItemWindows[0])->EnterCantEquip();
}

// FUNCTION: 0x10B16780
void cT3WindowManager::ClearCantEquip()
{
    cPtrArray<cWindow> WeaponWindows = FindWindowsByType(WINDOW_T3WeaponCycle);
    if (WeaponWindows.m_Count > 0 && WeaponWindows[0])
        ((cT3CycleWindow*)WeaponWindows[0])->ClearCantEquip();

    cPtrArray<cWindow> ItemWindows = FindWindowsByType(WINDOW_T3ItemCycle);
    if (ItemWindows.m_Count > 0 && ItemWindows[0])
        ((cT3CycleWindow*)ItemWindows[0])->ClearCantEquip();
}

// FUNCTION: 0x10B16860
void cT3WindowManager::ShowJunkItem(AActor* Item)
{
    cT3InvItemWindow* Window;
    {
        cString Name("HUDWindow.JunkItemWindow");
        Window = (cT3InvItemWindow*)FindWindowByName(Name);
    }
    Window->SetItem(Item);
    Window->ShowBackground(false, true);
    Window->SetHideCount(true);
    Window->SetVisibility(WINVIS_Visible);

    FRotator Rotation;
    Rotation.Pitch = 0;
    Rotation.Yaw = 0x4000;
    Rotation.Roll = 0;
    Window->Spin(Rotation, -1.0f);
    Window->SetFlashing(true);
}

// FUNCTION: 0x10B16930
void cT3WindowManager::HideJunkItem()
{
    cT3InvItemWindow* Window;
    {
        cString Name("HUDWindow.JunkItemWindow");
        Window = (cT3InvItemWindow*)FindWindowByName(Name);
    }
    Window->SetFlashing(false);
    Window->SetVisibility(WINVIS_Hidden);
    Window->ClearItem();
}

// FUNCTION: 0x10B169D0
bool cT3WindowManager::IsReadyToCycle()
{
    cT3CycleWindow* WeaponWindow = 0;
    cT3CycleWindow* ItemWindow = 0;
    cPtrArray<cWindow> WeaponWindows = FindWindowsByType(WINDOW_T3WeaponCycle);
    cPtrArray<cWindow> ItemWindows = FindWindowsByType(WINDOW_T3ItemCycle);
    if (WeaponWindows.m_Count > 0)
        WeaponWindow = (cT3CycleWindow*)WeaponWindows[0];
    if (ItemWindows.m_Count > 0)
        ItemWindow = (cT3CycleWindow*)ItemWindows[0];

    if (WeaponWindow && !WeaponWindow->IsReadyToCycle())
        return false;
    if (ItemWindow && !ItemWindow->IsReadyToCycle())
        return false;
    return true;
}

// FUNCTION: 0x10B16B30
void cT3WindowManager::ClearTitleBar()
{
    cMaterial* Material = 0;
    bool Found;
    {
        cString Name("META_TabScreenTitleBar");
        Found = DAT_10f323fc->FindMaterial(Name, &Material);
    }
    if (Found)
    {
        cTexture* Texture = Material->GetTexture(0);
        if (Texture)
        {
            cRect Area;
            Area.m_Right = Texture->m_Width;
            Area.m_Bottom = Texture->m_Height;
            Area.m_Top = 0;
            Area.m_Left = 0;
            FColor Right = {0, 0, 0, 0};
            FColor Left = {0, 0, 0, 0};
            FillTexture(Texture, Area, Left, Right);
        }
    }
}

// FUNCTION: 0x10B16CD0
int cT3WindowManager::IsHUDWindowVisible()
{
    cWindow* Window;
    {
        cString Name("HUDWindow");
        Window = FindWindowByName(Name);
    }
    if (Window && Window->IsActive())
        return 1;
    return 0;
}

// FUNCTION: 0x10B16D80
void cT3WindowManager::ToggleLockPickWindow(int Unused)
{
    cWindow* Window;
    {
        cString Name("HUDWindow.LockPickHUDWindow");
        Window = FindWindowByName(Name);
    }
    if (Window)
    {
        if (Window->IsVisible())
        {
            Window->SetVisibility(WINVIS_Hidden);
            return;
        }
        Window->SetVisibility(WINVIS_Visible);
    }
}

// FUNCTION: 0x10B16E40
void cT3WindowManager::ToggleBowDiagnosticWindow()
{
    cWindow* Window;
    {
        cString Name("HUDWindow.BowDiagnosticWindow");
        Window = FindWindowByName(Name);
    }
    if (Window)
    {
        if (Window->IsVisible())
        {
            Window->SetVisibility(WINVIS_Hidden);
            return;
        }
        Window->SetVisibility(WINVIS_Visible);
    }
}

// FUNCTION: 0x10B16EF0
void cT3WindowManager::ShowFMVWindow(bool Show)
{
    cWindow* Window;
    {
        cString Name("FMVWindow");
        Window = FindWindowByName(Name);
    }
    if (Window)
    {
        if (Window->GetType() == WINDOW_T3FMV)
        {
            if (Show)
            {
                OpenWindow(Window);
                return;
            }
            CloseCurrentWindow(true);
        }
    }
}

// FUNCTION: 0x10B16FB0
cT3FMVWindow* cT3WindowManager::GetFMVWindow()
{
    cString Name("FMVWindow");
    cWindow* Window = FindWindowByName(Name);
    return (cT3FMVWindow*)Window;
}

// FUNCTION: 0x10B17030
bool cT3WindowManager::SetDeferredMissionFailedWindow()
{
    cWindow* Window;
    {
        cString Name("MissionFailedWindow");
        Window = FindWindowByName(Name);
    }
    if (!Window)
        return false;

    if (!m_MissionFailedPending)
    {
        SetPendingWindow(Window);
        m_MissionFailedPending = true;
        m_MissionFailedDelay = 5.0f;
        DisableTravel();
    }
    return true;
}

// FUNCTION: 0x10B170F0
void cT3WindowManager::RefreshOpenWindows()
{
    ClearTitleBar();
    cWindowManager::RefreshOpenWindows();
}

// FUNCTION: 0x10B17100
void cT3WindowManager::CheckGameOver(void* Unused)
{
    if (GetStats()->GetFlag("T3GameOver"))
        ((cT3WindowManager*)GWindowManager)->OpenCreditsWindow(true);
}

// FUNCTION: 0x10B17720
cT3WindowManager::cT3WindowManager()
{
    m_LastSaveTime = 0.0;
    m_MissionFailedPending = false;
    m_MissionFailedDelay = 0.0f;
    Unknown264 = false;
}

// FUNCTION: 0x10B177C0 ??1cT3WindowManager@@UAE@XZ
