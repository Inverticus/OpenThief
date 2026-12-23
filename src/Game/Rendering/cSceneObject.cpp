#include "Game/Rendering/cSceneObject.h"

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
