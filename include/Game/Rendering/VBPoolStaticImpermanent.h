#ifndef GAME_RENDERING_VBPOOLSTATICIMPERMANENT_H
#define GAME_RENDERING_VBPOOLSTATICIMPERMANENT_H

#include <new>
#include <vector>

#include "Game/Core/cStlAllocator.h"
#include "Game/Rendering/VBPool.h"

// A pool of vertices that come and go: each buffer is a Direct3D buffer of its own.
class VBPoolStaticImpermanent : public VBPool
{
public:
    VBPoolStaticImpermanent();
    virtual ~VBPoolStaticImpermanent();
    virtual unsigned int GetFreeVertices(unsigned int Stride);
    virtual unsigned int GetFreeBytes();
    virtual int GetBytesAllocated();
    virtual int GetMaxBytesAllocated();
    virtual int GetBufferCount();
    virtual void OnDeviceLost();
    virtual void OnDeviceReset(IDirect3DDevice8* Device);
    virtual void Remove(cVertexBuffer* Buffer);

    int CreateBuffer(unsigned int Vertices, unsigned int Stride, cVertexBuffer** Buffer, const char* Name);

    std::vector<cVertexBuffer*, cStlAllocator<cVertexBuffer*> > m_vecVertexBuffers; // 0x1C
    unsigned int m_BytesAllocated;      // 0x30
    unsigned int m_MaxBytesAllocated;   // 0x34
};

#endif // GAME_RENDERING_VBPOOLSTATICIMPERMANENT_H
