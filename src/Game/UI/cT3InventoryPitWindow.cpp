#include "Game/UI/cT3InventoryPitWindow.h"

// FUNCTION: 0x10B60F60
void cT3InventoryPitWindow::SetVisibility(int Visibility)
{
    cButtonActorWindow::SetVisibility(Visibility);
    if (m_ObjectWindow)
    {
        m_ObjectWindow->SetVisibility(Visibility);
        if (Visibility)
            m_ObjectWindow->SetState(WINSTATE_Normal);
    }
}

// FUNCTION: 0x10B61030
void cT3InventoryPitWindow::SetItemClass(UClass* Class)
{
    m_ItemClass = Class;
    if (m_ObjectWindow)
    {
        m_ObjectWindow->SetActorClass(WINSTATE_Normal, Class);
        m_ObjectWindow->SetActorClass(WINSTATE_Selected, Class);
        m_ObjectWindow->SetActorClass(WINSTATE_Pressed, Class);
    }
}

// FUNCTION: 0x10B61080
int cT3InventoryPitWindow::GetSkin(int State)
{
    int Skin = cButtonActorWindow::GetSkin(State);
    if (m_EquipState == EQUIP_Equipped)
        Skin += m_EquippedSkinOffset;
    return Skin;
}

// FUNCTION: 0x10B610A0
cT3InventoryPitWindow::cT3InventoryPitWindow()
    : m_SpinDelay(0.3f),
      m_EquipState(0),
      Unknown1D8(0),
      m_ObjectWindow(0),
      m_HasSpecificActor(false),
      m_SpecificActorName(""),
      m_DisplayQuantity(false),
      Unknown1EC(0),
      m_ItemClass(0),
      m_EquippedSkinOffset(0)
{
}

// FUNCTION: 0x10B61680
void cT3InventoryPitWindow::Update(float DeltaTime)
{
    if (GetState() == WINSTATE_Selected && m_SpinDelay >= 0.0f)
    {
        m_SpinDelay -= DeltaTime;
        if (m_SpinDelay < 0.0f)
            StartSpinning();
    }
    cButtonActorWindow::Update(DeltaTime);
}
