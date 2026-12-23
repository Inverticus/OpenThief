#include "Game/Player/GSArmsWeaponDraw.h"

#include "Game/World/ActorExtra.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D320
GSArmsWeaponDraw::GSArmsWeaponDraw()
{
}

// FUNCTION: 0x10B3D340
int GSArmsWeaponDraw::GetState()
{
    return PSTATE_ArmsWeaponDraw;
}

// FUNCTION: 0x10B4C750
int GSArmsWeaponDraw::CheckInput(AGarrett* Garrett)
{
    if (m_NextState == PSTATE_None)
        return GetState();
    return m_NextState;
}

// FUNCTION: 0x10B4D010
void GSArmsWeaponDraw::OnEnter(AGarrett* Garrett)
{
    unsigned char Stance;
    Extra(Garrett->WeaponToHold)->GetByteProperty(PROP_WeaponStance, &Stance);
    Garrett->WeaponStanceTypeHolding = Stance;
    FUN_10b4c840(Garrett);
    m_NextState = PSTATE_None;
}
