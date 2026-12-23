#include "Game/Rendering/cScreenQuad.h"

// FUNCTION: 0x1094D6E0
cScreenQuad::cScreenQuad()
{
    m_VertexBuffer = 0;
    Unknown00 = false;
    for (int i = 0; i < 4; i++)
        Unknown08[i] = 0;
}

// FUNCTION: 0x1094D700
cScreenQuad::~cScreenQuad()
{
    if (m_VertexBuffer)
    {
        m_VertexBuffer->Release();
        m_VertexBuffer = 0;
    }
    for (int i = 0; i < 4; i++)
    {
        if (Unknown08[i])
        {
            Unknown08[i]->Release();
            Unknown08[i] = 0;
        }
    }
}
