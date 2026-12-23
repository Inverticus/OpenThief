#include "Game/UI/cT3CycleWindow.h"

#include "Game/Core/Memory.h"
#include "Game/UI/cLinearMotion.h"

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
