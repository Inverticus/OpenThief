#ifndef GAME_UI_CT3INVENTORYWINDOW_H
#define GAME_UI_CT3INVENTORYWINDOW_H

#include "Game/UI/cTextPane.h"

class cButtonActorWindow;
class cT3InventoryPitWindow;
class Class_10E81130;

// The inventory screen: places for the weapons and items, and buttons that open the loot, map, quest item
// and upgrade windows over it.
class cT3InventoryWindow : public cTextPane
{
public:
    cT3InventoryWindow();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void SetVisibility(int Visibility);
    virtual void Update(float DeltaTime);
    virtual void Unknown116();          // shows the upgrades icon again
    virtual cWindow* GetFirstButton();  // the map button
    virtual cString GetInventoryPaneFileName();
    virtual void ResetButtonStates();
    virtual void ClearText();
    virtual void UpdateText();          // to nothing: this screen shows windows

    void OpenPane(Class_10E81130* Pane);
    int FindHoveredWeaponSlot();        // -1 if the cursor is on none
    int FindHoveredItemSlot();

    cPtrArray<cT3InventoryPitWindow> m_WeaponSlots; // 0x190
    cPtrArray<cT3InventoryPitWindow> m_ItemSlots;   // 0x19C
    cButtonActorWindow* m_LootButton;       // 0x1A8
    cButtonActorWindow* m_MapButton;        // 0x1AC
    cButtonActorWindow* m_ItemsButton;      // 0x1B0
    cButtonActorWindow* m_UpgradesButton;   // 0x1B4
    cWindow* m_UpgradesGarrettIcon;         // 0x1B8
    Class_10E81130* m_LootWindow;           // 0x1BC
    Class_10E81130* m_MapWindow;            // 0x1C0
    Class_10E81130* m_ItemsWindow;          // 0x1C4
    Class_10E81130* m_UpgradesWindow;       // 0x1C8
    cWindow* m_HelperText;                  // 0x1CC
    cWindow* m_CurrSelectedItemText;        // 0x1D0
    cWindow* m_CashWindow;                  // 0x1D4
    bool Unknown1D8;                        // 0x1D8
    int Unknown1DC;                         // 0x1DC
};

#endif // GAME_UI_CT3INVENTORYWINDOW_H
