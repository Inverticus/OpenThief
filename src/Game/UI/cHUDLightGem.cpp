#include "Game/UI/cHUDLightGem.h"

// FUNCTION: 0x10B55030
void cHUDLightGem::FindWindows()
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = GetChild(i);
        if (Child)
        {
            if (!m_LightWindow && Child->GetType() == WINDOW_Light)
                m_LightWindow = Child;
            else if (!m_ActorWindow && Child->GetType() == WINDOW_Actor)
                m_ActorWindow = Child;
        }
        if (m_LightWindow && m_ActorWindow)
            break;
    }
}

// FUNCTION: 0x10B40710
cHUDLightGem::cHUDLightGem()
    : m_LightWindow(0), m_ActorWindow(0), m_Gem(-1)
{
}

// FUNCTION: 0x10B40760 ??_GcHUDLightGem@@UAEPAXI@Z
