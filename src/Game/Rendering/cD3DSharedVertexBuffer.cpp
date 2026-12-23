#include "Game/Rendering/cD3DSharedVertexBuffer.h"
#include "Game/Rendering/cD3DStateCache.h"
#include "Game/Rendering/cVertexPools.h"

// FUNCTION: 0x10934260
unsigned int cD3DSharedVertexBuffer::GetVertexCount()
{
    return m_Size / m_Stride;
}

// FUNCTION: 0x109342F0
int cD3DSharedVertexBuffer::Bind(int)
{
    if (!m_Buffer)
        return VERTEXPOOL_NoBuffer;
    GD3DStateCache->SetStreamSource(m_Buffer, m_Stride);
    return 0;
}

// FUNCTION: 0x10934320 ??_GcD3DSharedVertexBuffer@@UAEPAXI@Z

// FUNCTION: 0x10934340
cD3DSharedVertexBuffer::~cD3DSharedVertexBuffer()
{
    if (m_Buffer)
    {
        m_Buffer->Release();
        m_Buffer = 0;
    }
    m_Offset = 0;
    m_Size = 0;
    m_Stride = 0;
    m_FirstVertex = 0;
}

// FUNCTION: 0x10934A20
int cD3DSharedVertexBuffer::Unlock()
{
    if (!m_Buffer)
        return VERTEXPOOL_NoBuffer;
    return m_Buffer->Unlock();
}
