#include "Game/Rendering/cLineBatch.h"
#include "Game/Rendering/Direct3D.h"

template class cArray<cLineVertex>;

// FUNCTION: 0x10A550B0 ?SetCount@?$cArray@UcLineVertex@@@@QAEXH@Z

// FUNCTION: 0x10A55300
cLineBatch::~cLineBatch()
{
    m_Vertices.SetCount(0);
    m_Color = 0;
    m_SeparateLines = true;
    m_Error = 0;
    if (m_VertexBuffer)
    {
        m_VertexBuffer->Release();
        m_VertexBuffer = 0;
    }
}

// FUNCTION: 0x10A55380
void cLineBatch::AddVertex(const FVector& Position)
{
    cLineVertex Vertex;
    Vertex.m_Position = Position;
    if (Position.Z != 0.0f)
        Vertex.m_RHW = 1.0f / Position.Z;
    else
        Vertex.m_RHW = 0.0f;
    Vertex.m_Color = m_Color;
    m_Vertices.Append(Vertex);
}

// FUNCTION: 0x10C4EDA0 ??1?$cArray@UcLineVertex@@@@QAE@XZ
