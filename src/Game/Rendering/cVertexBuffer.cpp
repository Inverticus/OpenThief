#include "Game/Rendering/VBPool.h"
#include "Game/Rendering/cVertexBuffer.h"

// FUNCTION: 0x109341E0
int cVertexBuffer::AddRef()
{
    return ++m_RefCount;
}

// FUNCTION: 0x109341F0
int cVertexBuffer::Release()
{
    int Count = --m_RefCount;
    if (Count == 0)
    {
        m_Pool->Remove(this);
        delete this;
    }
    return Count;
}
