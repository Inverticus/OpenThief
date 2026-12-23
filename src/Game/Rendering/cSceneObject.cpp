#include "Game/Rendering/cSceneObject.h"

#include "Game/Rendering/cMaterialOverride.h"

// FUNCTION: 0x109481D0
bool cSceneObject::HasOverrideFlag(int Flag)
{
    if (m_MaterialOverride)
    {
        if (m_MaterialOverride->m_Flags & Flag)
            return true;
    }
    return false;
}

// FUNCTION: 0x109481F0
bool cSceneObject::IsTranslucent()
{
    if (!IsOpaque())
        return true;
    if (m_MaterialOverride && m_MaterialOverride->m_Mode)
        return true;
    return false;
}

// FUNCTION: 0x10948220
FVector cSceneObject::GetGridCenter()
{
    return m_GridCenter;
}

// FUNCTION: 0x10948250
float cSceneObject::GetGridRadius()
{
    return m_GridRadius;
}

// FUNCTION: 0x10948600
cSceneObject::cSceneObject()
{
    m_Ambient.X = 1.0f;
    m_Ambient.Y = 1.0f;
    m_Ambient.Z = 1.0f;
    Unknown94 = 0;
    UnknownE0 = false;
    m_LastVisit = 0;
    m_MaterialOverride = 0;
    UnknownDC = 0;
    m_Kind = KIND_Object;
    m_Visible = true;
    m_Changes = -1;
}

// FUNCTION: 0x10948890
cSceneObject::~cSceneObject()
{
    FUN_10948680();
}

// FUNCTION: 0x10948BD0
void cSceneObject::UpdatePlacement()
{
    if (!(m_Changes & (CHANGE_Added | CHANGE_Unknown10)))
    {
        if ((m_Changes & (CHANGE_Unknown04 | CHANGE_Unknown20)) && !(m_Flags & FLAG_Static))
        {
            UpdateBounds();
            if (UpdateGridBounds())
                m_State |= STATE_Moved;
        }
    }
    else
    {
        Unlink(false);
        UpdateBounds();
        UpdateGridBounds();
        if (m_Flags & FLAG_Static)
            m_State |= STATE_StaticMoved;
        else
            m_State |= STATE_Moved;
    }
    m_State &= ~STATE_Unknown800;
}
