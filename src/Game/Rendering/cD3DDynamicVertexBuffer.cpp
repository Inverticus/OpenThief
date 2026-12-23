#include "Game/Rendering/VBPoolDynamic.h"
#include "Game/Rendering/cD3DDynamicVertexBuffer.h"
#include "Game/Rendering/cD3DStateCache.h"
#include "Game/Rendering/cVertexPools.h"

// FUNCTION: 0x10934A40
int cD3DDynamicVertexBuffer::Bind(int)
{
    if (!m_Buffer)
        return VERTEXPOOL_NoBuffer;
    if (m_Size == 0)
        return VERTEXPOOL_NotFilled;
    GD3DStateCache->SetStreamSource(m_Buffer, m_Stride);
    return 0;
}

// The first vertices of a Direct3D buffer let the card go on with the old ones and give new memory.
// FUNCTION: 0x10934B10
int cD3DDynamicVertexBuffer::Lock(unsigned int First, unsigned int Vertices, void** Data)
{
    if (!Data)
        return VERTEXPOOL_InvalidArgument;
    else
    {
        *Data = 0;
        if (First != 0)
            return VERTEXPOOL_InvalidArgument;
        if (Vertices == 0)
            return VERTEXPOOL_InvalidArgument;
        if (m_Size != 0)
            return VERTEXPOOL_AlreadyFilled;
        int Result = ((VBPoolDynamic*)m_Pool)->Allocate(m_Stride * Vertices, m_Stride, &m_Buffer, &m_Offset);
        if (Result >= 0)
        {
            Result = m_Buffer->Lock(m_Offset, m_Stride * Vertices, (unsigned char**)Data,
                                    m_Offset != 0 ? D3DLOCK_NOOVERWRITE : D3DLOCK_DISCARD);
            if (Result >= 0)
            {
                m_Size = m_Stride * Vertices;
                m_FirstVertex = m_Offset / m_Stride;
            }
        }
        return Result;
    }
}
