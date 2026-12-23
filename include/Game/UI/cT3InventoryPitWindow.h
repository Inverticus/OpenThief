#ifndef GAME_UI_CT3INVENTORYPITWINDOW_H
#define GAME_UI_CT3INVENTORYPITWINDOW_H

#include "Game/UI/cButtonActorWindow.h"

class UClass;

enum EEquipState
{
    EQUIP_Available = 2,                // pressing it equips it
    EQUIP_Equipped = 3
};

// A place of the inventory screen for a weapon or an item: a button that shows its actor.
class cT3InventoryPitWindow : public cButtonActorWindow
{
public:
    cT3InventoryPitWindow();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void SetVisibility(int Visibility);
    virtual void SetState(int State);
    virtual void Update(float DeltaTime);
    virtual int GetSkin(int State);

    void SetItemClass(UClass* Class);
    void StartSpinning();               // turns the object, without an end

    float m_SpinDelay;                  // 0x1D0, seconds selected until it spins
    int m_EquipState;                   // 0x1D4, EEquipState
    int Unknown1D8;                     // 0x1D8
    cActorWindow* m_ObjectWindow;       // 0x1DC, InventoryObjectWindow
    bool m_HasSpecificActor;            // 0x1E0
    cString m_SpecificActorName;        // 0x1E4, SpecificActorName in T3UI.ini
    bool m_DisplayQuantity;             // 0x1E8, DisplayQuantity
    int Unknown1EC;                     // 0x1EC
    char Unknown1F0[8];                 // 0x1F0
    UClass* m_ItemClass;                // 0x1F8
    int m_EquippedSkinOffset;           // 0x1FC, EquippedSkinOffset
};

#endif // GAME_UI_CT3INVENTORYPITWINDOW_H
