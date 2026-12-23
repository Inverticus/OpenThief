#ifndef GAME_UI_CT3CYCLEWINDOW_H
#define GAME_UI_CT3CYCLEWINDOW_H

#include "Game/UI/cWindow.h"

// The states of a cycle window, named after the sections of T3UI.ini they add.
enum ECycleState
{
    CYCLE_Normal = 0,
    CYCLE_View = 1,
    CYCLE_UnEquip = 2,
    CYCLE_Moving = 3,
    CYCLE_Settle = 4,
    CYCLE_Compact = 5,
    CYCLE_CantEquip = 6
};

// The HUD's carousel of weapons or items: five child windows that take turns in the five places.
class cT3CycleWindow : public cWindow
{
public:
    cT3CycleWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual int GetStateCount();
    virtual void Update(float DeltaTime);
    virtual void ApplyState(int State, int OldState);
    virtual cString GetExtraStateName(int State);

    // What the window cycles through.
    virtual int GetSelectionState() = 0;        // slot 109
    virtual int PeekSelection(int Offset) = 0;  // -1 the one before, 0 the selected one, 1 the next
    virtual int GetSelectedQuantity() = 0;
    virtual int GetEntryCount() = 0;    // with the empty hand

    void ClearCantEquip();
    bool IsAnySlotMoving();
    FVector GetSlotLocation(int Slot);
    void MoveToSlot(cWindow* Window, int Slot, int Unused);

    cWindow* m_ItemDescWindow;          // 0x118, ItemDescWindow in T3UI.ini
    int m_QueuedCycles;                 // 0x11C, negative the other way round
    float m_IdleTime;                   // 0x120, seconds in the normal state; it gets compact after 3
    bool Unknown124;                    // 0x124, which way it cycles
    int m_Slots[5];                     // 0x128, the child window of each place
    int m_CurrentSlot;                  // 0x13C
    cWindow* m_HighlightWindow;         // 0x140, HilightWindow
    FVector m_NormalPosition;           // 0x144, NormalPos
    cString m_DeEquipText;              // 0x150, shown while nothing is selected
    FColor m_DeEquipTextColor;          // 0x154
    FRotator m_GearRotation;            // 0x158, how far a gear turns in a second
    float m_SettleSpeed;                // 0x164, of the swinging about the new place
    float m_SettleStartDist;            // 0x168
    float m_SettleDecay;                // 0x16C
    float m_GearAnimTime;               // 0x170, how long it turns
    bool Unknown174;                    // 0x174, which side shows a slot when there is only one other entry
};

extern FRotator GDefaultGearRotation; // a quarter turn

#endif // GAME_UI_CT3CYCLEWINDOW_H
