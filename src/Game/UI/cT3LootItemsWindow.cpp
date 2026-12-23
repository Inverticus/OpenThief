#include "Game/UI/cT3LootItemsWindow.h"

#include "Engine/EngineClasses.h"
#include "Game/Camera/cT3Camera.h"
#include "Game/Core/cGameSystems.h"
#include "Game/UI/cT3SubtitleWindow.h"
#include "Game/UI/cT3WindowManager.h"
#include "Game/UI/cWindowManager.h"

// FUNCTION: 0x10B603F0
void cT3LootItemsWindow::OnFenceShown()
{
    m_PlayerLocation = GEngineSystems->m_PlayerPawn->Location;
    m_PlayerRotation = GEngineSystems->m_PlayerPawn->Rotation;
    GGameSystems->m_Camera->ChangeMode(0, true, -1.0f);
    ShowSellAll();
    UpdateGoldText();
    GetWindowManager()->SetHUDMode(false);
    RebuildList();

    FColor Transparent = { 0, 0, 0, 0 };
    FColor Black = { 0, 0, 0, 255 };
    GEngineSystems->m_Camera->FadeScreen(Black, Transparent, 2.5f);

    cWindow* Hud = GWindowManager->FindWindowByName("HUDWindow");
    if (Hud)
    {
        cT3SubtitleWindow* Subtitles = (cT3SubtitleWindow*)Hud->FindChild("HUDSubtitleTextOverlay");
        if (Subtitles)
            Subtitles->Clear();
    }
}

// FUNCTION: 0x10B605B0
void OnFenceRefusalClosed()
{
    GAskingLootWindow->SellLoot(false);
    GAskingLootWindow = 0;
}
