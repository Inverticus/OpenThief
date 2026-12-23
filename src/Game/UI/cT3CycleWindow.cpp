#include "Game/UI/cT3CycleWindow.h"

#include "Game/Core/Memory.h"
#include "Game/UI/cLinearMotion.h"
#include "Game/UI/cMetaReaderTextWindow.h"
#include "Game/UI/cT3CycleHilightWindow.h"

// FUNCTION: 0x10B2B9E0
void cT3CycleWindow::ClearCantEquip()
{
    if (GetState() == CYCLE_CantEquip)
        SetState(CYCLE_Normal);
}

// FUNCTION: 0x10B2BAA0
cT3CycleWindow::cT3CycleWindow()
    : m_QueuedCycles(0), m_CurrentSlot(0)
{
    Unknown174 = true;
    m_GearRotation = GDefaultGearRotation;
    m_SettleSpeed = 48.0f;
    m_SettleStartDist = 18.0f;
    m_SettleDecay = 0.45f;
    m_GearAnimTime = 0.5f;
}

// FUNCTION: 0x10B2BC10
bool cT3CycleWindow::IsAnySlotMoving()
{
    for (int i = 0; i < 5; i++)
    {
        cWindow* Slot = GetChild(m_Slots[(m_CurrentSlot + i) % 5]);
        if (Slot && Slot->HasPositionMotion() && Slot->GetPositionMotion() &&
            !Slot->GetPositionMotion()->IsFinished() && Slot->IsVisible())
            return true;
    }
    return false;
}

// FUNCTION: 0x10B2BC90
FVector cT3CycleWindow::GetSlotLocation(int Slot)
{
    cWindow* Child = GetChild(m_Slots[Slot]);
    if (Child)
        return Child->GetInitialPosition();
    return FVector(0.0f, 0.0f, 0.0f);
}

// FUNCTION: 0x10B2BD00 ??1cT3CycleWindow@@UAE@XZ
// FUNCTION: 0x10B2BCE0 ??_GcT3CycleWindow@@UAEPAXI@Z

// FUNCTION: 0x10B2BD70
cString cT3CycleWindow::GetExtraStateName(int State)
{
    switch (State)
    {
    case CYCLE_View:
        return cString("View");
    case CYCLE_UnEquip:
        return cString("UnEquip");
    case CYCLE_CantEquip:
        return cString("CantEquip");
    case CYCLE_Moving:
        return cString("Moving");
    case CYCLE_Settle:
        return cString("Settle");
    case CYCLE_Compact:
        return cString("Compact");
    }
    return cString("");
}

// FUNCTION: 0x10B2BF10
void cT3CycleWindow::MoveToSlot(cWindow* Window, int Slot, int Unused)
{
    cLinearMotion* Motion = GAME_NEW cLinearMotion;

    FVector Target = GetSlotLocation(Slot);
    Motion->Start(Window->GetPlacedPosition(), Target, 0.35f);

    float Speed;
    if (m_QueuedCycles == 0)
        Speed = 1.0f;
    else
    {
        if (m_QueuedCycles < 0)
            Speed = (float)(1 - m_QueuedCycles);
        else
            Speed = (float)(m_QueuedCycles + 1);
        if (Speed > 6.0f)
            Speed = 6.0f;
    }
    Motion->m_Speed = Speed;

    Window->SetPositionMotion(Motion);
    Window->SetVisibility(WINVIS_Visible);
}

// FUNCTION: 0x10B2C030
void cT3CycleWindow::SetQueuedCycles(int Count)
{
    m_QueuedCycles = Count;
    UpdateMoveSpeed();
}

// FUNCTION: 0x10B2C100
void cT3CycleWindow::EnterUnEquip()
{
    if (GetState() != CYCLE_UnEquip)
    {
        ResetSlots();
        SetState(CYCLE_UnEquip);
    }
}

// FUNCTION: 0x10B2C130
void cT3CycleWindow::EnterCantEquip()
{
    if (GetState() != CYCLE_CantEquip)
    {
        ResetSlots();
        SetState(CYCLE_CantEquip);
    }
}

// FUNCTION: 0x10B2C160
bool cT3CycleWindow::IsReadyToCycle()
{
    return !IsAnySlotMoving() || GetState() != CYCLE_Moving;
}

// FUNCTION: 0x10B2C190
void cT3CycleWindow::SetHighlight(int Mode)
{
    switch (Mode)
    {
    case HIGHLIGHT_Hidden:
        if (m_HighlightWindow)
            m_HighlightWindow->SetVisibility(WINVIS_Hidden);
        break;
    case HIGHLIGHT_Selected:
        if (m_HighlightWindow)
        {
            m_HighlightWindow->SetVisibility(WINVIS_Visible);
            m_HighlightWindow->MoveToInitialPosition();
        }
        break;
    case HIGHLIGHT_Clear:
        if (m_HighlightWindow)
        {
            m_HighlightWindow->SetVisibility(WINVIS_Visible);
            m_HighlightWindow->MoveToClearPosition();
        }
        if (m_ItemDescWindow)
        {
            m_ItemDescWindow->SetVisibility(WINVIS_Visible);
            cString Text = FormatString("<shadow=0,0,0><dc=%d,%d,%d><font=Papyrus12>%s", m_DeEquipTextColor.R,
                                        m_DeEquipTextColor.G, m_DeEquipTextColor.B, m_DeEquipText.m_Text);
            m_ItemDescWindow->SetText(Text);
        }
        break;
    }
}

// FUNCTION: 0x10B2D600
void cT3CycleWindow::RefreshNextSlots()
{
    for (int i = 1; i <= 3; i++)
    {
        cWindow* Slot = GetChild(m_Slots[(m_CurrentSlot + i) % 5]);
        if (Slot)
        {
            cPtrArray<AActor> Actors;
            Slot->GetActors(&Actors);
            if (Actors.m_Count == 0 || !Actors[0])
                FillSlot(Slot, i);
        }
    }
}

// FUNCTION: 0x10B2E000
void cT3CycleWindow::StartCycling(bool Direction, int QueuedCycles)
{
    m_QueuedCycles = QueuedCycles;
    CycleSlots(Direction);
}
