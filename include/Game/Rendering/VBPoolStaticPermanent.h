#ifndef GAME_RENDERING_VBPOOLSTATICPERMANENT_H
#define GAME_RENDERING_VBPOOLSTATICPERMANENT_H

#include <new>
#include <vector>

#include "Game/Core/cStlAllocator.h"
#include "Game/Rendering/VBPool.h"

class IDirect3DVertexBuffer8;

// A pool of vertices that stay: they share one Direct3D buffer, and none of it is used again.
class VBPoolStaticPermanent : public VBPool
{
public:
    VBPoolStaticPermanent();
    virtual ~VBPoolStaticPermanent();
    virtual int Init(cVertexPools* Owner, int Index, const cVertexPoolDesc* Desc, IDirect3DDevice8* Device);
    virtual unsigned int GetFreeVertices(unsigned int Stride);
    virtual unsigned int GetFreeBytes();
    virtual int GetBytesAllocated();
    virtual int GetMaxBytesAllocated();
    virtual int GetBufferCount();
    virtual void OnDeviceLost();
    virtual void OnDeviceReset(IDirect3DDevice8* Device);
    virtual void Remove(cVertexBuffer* Buffer);

    int CreateBuffer(unsigned int Vertices, unsigned int Stride, cVertexBuffer** Buffer, const char* Name);

private:
    IDirect3DVertexBuffer8* m_pVB;      // 0x1C, the one in use
    std::vector<IDirect3DVertexBuffer8*, cStlAllocator<IDirect3DVertexBuffer8*> > m_vecD3DVBs; // 0x20
    unsigned int m_Offset;              // 0x34, the first free byte of m_pVB
    unsigned int m_BytesFree;           // 0x38
    std::vector<cVertexBuffer*, cStlAllocator<cVertexBuffer*> > m_vecVertexBuffers; // 0x3C
};

#endif // GAME_RENDERING_VBPOOLSTATICPERMANENT_H
