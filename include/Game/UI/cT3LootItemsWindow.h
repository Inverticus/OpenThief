#ifndef GAME_UI_CT3LOOTITEMSWINDOW_H
#define GAME_UI_CT3LOOTITEMSWINDOW_H

#include "Game/UI/Class_10E81130.h"

enum ELootScreenMode
{
    LOOTSCREEN_Loot = 0,
    LOOTSCREEN_Fence = 1,
    LOOTSCREEN_Quest = 2
};

// A list of what the player carries: T3LootItems in T3UI.ini. The inventory screen lists the loot with
// it, and a fence sells from it.
class cT3LootItemsWindow : public Class_10E81130
{
public:
    void OnFenceShown();                // keeps the player's place and fades in
    void RebuildList();
    void UpdateGoldText();
    void ShowSellAll();                 // and puts the cursor on it
    void SellLoot(bool Confirmed);      // all of it or the selected row; refreshes the list in any case

    cWindow* m_NameColumn;              // 0x164, NameColumn in T3UI.ini
    cWindow* m_ValueColumn;             // 0x168, ValueColumn
    cWindow* m_QuantityColumn;          // 0x16C, QuantityColumn
    char Unknown170[0x84];              // 0x170
    cWindow* m_LootTotals;              // 0x1F4, LootTotals
    char Unknown1F8[0xC];               // 0x1F8
    cWindow* m_ScrollBar;               // 0x204, ScrollBar
    int m_FirstRow;                     // 0x208, the topmost one of the list that shows
    int m_ScreenMode;                   // 0x20C, ScreenMode: ELootScreenMode
    bool m_SellsAll;                    // 0x210, what the player was asked about: all or one row
    bool Unknown211;                    // 0x211
    FVector m_PlayerLocation;           // 0x214
    FRotator m_PlayerRotation;          // 0x220
    cWindow* m_GoldWindow;              // 0x22C, GoldWindow
    cWindow* m_SellAllWindow;           // 0x230, SellAllWindow
};

extern cT3LootItemsWindow* GAskingLootWindow; // the one whose question is open

void OnFenceRefusalClosed();            // the player has read that the fence does not buy these things

#endif // GAME_UI_CT3LOOTITEMSWINDOW_H
