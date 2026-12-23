#include "Game/Rendering/cVertexPools.h"

// FUNCTION: 0x109331A0
int cVertexPools::Release()
{
    int Count = --m_RefCount;
    if (Count == 0)
        delete this;
    return Count;
}
