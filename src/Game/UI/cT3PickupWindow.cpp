#include "Game/UI/cT3PickupWindow.h"

#include "Game/Core/Config.h"

// FUNCTION: 0x10B2B690
void cT3PickupWindow::LoadConfig(const FString& File, const FString& Section)
{
    cWindow::LoadConfig(File, Section);
    if (!Config::Instance()->GetFloat(*Section, "FadeTime", &m_FadeTime, *File))
        m_FadeTime = 2.0f;
}

// FUNCTION: 0x10B2B6E0
void cT3PickupWindow::LayoutItems()
{
    for (int i = 0; i < m_ShownItems.m_Count; i++)
    {
        cWindow* Item = GetChild(m_ShownItems.m_Items[i]);
        cWindow* Place = GetChild(i);
        if (Item && Place)
            Item->SetPosition(Place->GetInitialPosition());
    }
}

// FUNCTION: 0x10B2B880
void cT3PickupWindow::RemoveHiddenItems()
{
    for (int i = m_ShownItems.m_Count - 1; i >= 0; i--)
    {
        cWindow* Item = GetChild(m_ShownItems.m_Items[i]);
        if (Item && !Item->IsVisible())
            m_ShownItems.Erase(i);
    }
}

// FUNCTION: 0x10B2B9D0
void cT3PickupWindow::Update(float DeltaTime)
{
    RemoveHiddenItems();
}

// FUNCTION: 0x10B40780
cT3PickupWindow::cT3PickupWindow()
{
}

// FUNCTION: 0x10B40A40 ??_GcT3PickupWindow@@UAEPAXI@Z
