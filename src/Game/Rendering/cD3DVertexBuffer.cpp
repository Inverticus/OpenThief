#include "Game/Rendering/cD3DStateCache.h"
#include "Game/Rendering/cD3DVertexBuffer.h"
#include "Game/Rendering/cVertexPools.h"

// FUNCTION: 0x10934800
unsigned int cD3DVertexBuffer::GetVertexCount()
{
    return m_Size / m_Stride;
}

// FUNCTION: 0x10934810
int cD3DVertexBuffer::Lock(unsigned int First, unsigned int Vertices, void** Data)
{
    if (!Data)
        return VERTEXPOOL_InvalidArgument;
    *Data = 0;
    if (!m_Buffer)
        return VERTEXPOOL_NoBuffer;
    return m_Buffer->Lock(m_Stride * First, m_Stride * Vertices, (unsigned char**)Data, 0);
}

// FUNCTION: 0x10934860
int cD3DVertexBuffer::Bind(int)
{
    if (!m_Buffer)
        return VERTEXPOOL_NoBuffer;
    GD3DStateCache->SetStreamSource(m_Buffer, m_Stride);
    return 0;
}
