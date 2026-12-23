#include "Game/Audio/cPhysicsSound.h"
#include "Game/Audio/cPhysicsSoundManager.h"
#include "Game/UI/cFont.h"

// FUNCTION: 0x10C58BB0
void cPhysicsSound::SetDebug(bool Enabled, bool Advanced)
{
    if (Enabled)
    {
        m_Manager->m_Debug = true;
        m_Manager->m_AdvancedDebug = Advanced;
        return;
    }
    m_Manager->m_Debug = false;
    if (GFontManager)
    {
        cFont* Font;
        {
            cString Name("font10");
            Font = GFontManager->FindFont(Name);
        }
        if (Font)
            Font->FUN_1091ca00(m_Manager->Unknown0C);
    }
}

// FUNCTION: 0x10C58E50
Class_10A036A0 cPhysicsSound::FUN_10c58e50(int A, int B, int C, int D, int E)
{
    return m_Manager->FUN_10c58460(A, B, C, D, E, 0, 0);
}

// FUNCTION: 0x10C59EE0
void cPhysicsSound::SetEnabled(bool Enabled)
{
    if (Enabled)
    {
        Struct_10DA12F0 Filter;
        FUN_10da4280()->FUN_10da1fc0(m_Manager, *Filter.FUN_10da12f0(), 1);
    }
    else
    {
        FUN_10da4280()->FUN_10da2110(m_Manager);
        SetDebug(false, false);
    }
}
