#include "Game/Rendering/cDebugLines.h"

// FUNCTION: 0x10B42640
void cDebugLines::Clear()
{
    m_Lines.m_Count = 0;
}

// FUNCTION: 0x10B42650
void cDebugLines::Draw(UViewport* Viewport, FSceneNode* Node)
{
    for (int i = 0; i < m_Lines.m_Count; i++)
    {
        cDebugLine& Line = m_Lines.m_Items[i];
        DrawWorldLine(Viewport, Node, Line.m_Start, Line.m_End, Line.m_Color);
    }
}

// FUNCTION: 0x10B42920
cDebugLines* GetDebugLines()
{
    static cDebugLines Lines;
    return &Lines;
}
