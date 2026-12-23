#include "Game/UI/cT3PickupPairWindow.h"

#include "Game/UI/cTextWindow.h"

// FUNCTION: 0x10B460F0
cT3PickupPairWindow::cT3PickupPairWindow()
    : m_TextWindow(0), m_ActorWindow(0), Unknown128(0)
{
}

// FUNCTION: 0x10B46120
void cT3PickupPairWindow::Update(float DeltaTime)
{
    m_Elapsed += DeltaTime;
    cColor Color = m_TextWindow->GetTextColor();
    Color.A = (BYTE)((m_FadeTime - m_Elapsed) / m_FadeTime * 255.0f);
    m_TextWindow->SetTextColor(Color);
    if (m_Elapsed >= m_FadeTime)
        SetVisibility(WINVIS_Hidden);
}

// FUNCTION: 0x10B461A0 ??_GcT3PickupPairWindow@@UAEPAXI@Z

// FUNCTION: 0x10B461C0 ??1cT3PickupPairWindow@@UAE@XZ

// FUNCTION: 0x10B461D0
void cT3PickupPairWindow::FindWindows()
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = GetChild(i);
        if (!m_TextWindow && Child->GetType() == WINDOW_Text)
            m_TextWindow = (cTextWindow*)Child;
        else if (!m_ActorWindow && Child->GetType() == WINDOW_Actor)
            m_ActorWindow = Child;
        if (m_TextWindow && m_ActorWindow && Unknown128)
            break;
    }
}
