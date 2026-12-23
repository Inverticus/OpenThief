#ifndef GAME_UI_CT3CYCLEWINDOW_H
#define GAME_UI_CT3CYCLEWINDOW_H

#include "Game/UI/cWindow.h"

class cMetaReaderTextWindow;
class cT3CycleHilightWindow;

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

// How SetHighlight shows the highlight window.
enum ECycleHighlight
{
    HIGHLIGHT_Hidden = 0,
    HIGHLIGHT_Selected = 1,
    HIGHLIGHT_Clear = 2                 // at its ClearPos, with the text for the empty hand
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
    virtual UObject* PeekSelection(int Offset) = 0; // 0 the selected one, -1 and 1 those beside it
    virtual int GetSelectedQuantity() = 0;
    virtual int GetEntryCount() = 0;    // with the empty hand

    void SetQueuedCycles(int Count);    // and its speed
    void StartCycling(bool Direction, int QueuedCycles);
    void RefreshNextSlots();            // gives the next three slots their entries if they are empty
    void EnterUnEquip();
    void EnterCantEquip();
    void ClearCantEquip();
    bool IsReadyToCycle();              // false while the slots are on their way
    bool IsAnySlotMoving();
    FVector GetSlotLocation(int Slot);
    void MoveToSlot(cWindow* Window, int Slot, int Unused);
    void UpdateMoveSpeed();             // of the slots on their way, by m_QueuedCycles
    void ResetSlots();                  // ends their motions and puts them back in their places
    void SetHighlight(int Mode);        // an ECycleHighlight
    void FillSlot(cWindow* Window, int Slot); // gives the child of a place its entry
    void CycleSlots(bool Direction);    // moves each slot on to the next place

    cMetaReaderTextWindow* m_ItemDescWindow; // 0x118, ItemDescWindow in T3UI.ini
    int m_QueuedCycles;                 // 0x11C, negative the other way round
    float m_IdleTime;                   // 0x120, seconds in the normal state; it gets compact after 3
    bool Unknown124;                    // 0x124, which way it cycles
    int m_Slots[5];                     // 0x128, the child window of each place
    int m_CurrentSlot;                  // 0x13C
    cT3CycleHilightWindow* m_HighlightWindow; // 0x140, HilightWindow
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
