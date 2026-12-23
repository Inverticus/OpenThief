#ifndef GAME_RENDERING_VBPOOLDYNAMIC_H
#define GAME_RENDERING_VBPOOLDYNAMIC_H

#include <new>
#include <vector>

#include "Game/Core/cStlAllocator.h"
#include "Game/Rendering/VBPool.h"

class IDirect3DVertexBuffer8;

// A pool of vertices that are written each frame. They go one after the other into one Direct3D buffer,
// which starts over with the frame.
class VBPoolDynamic : public VBPool
{
public:
    VBPoolDynamic();
    virtual ~VBPoolDynamic();
    virtual int Init(cVertexPools* Owner, int Index, const cVertexPoolDesc* Desc, IDirect3DDevice8* Device);
    virtual unsigned int GetFreeVertices(unsigned int Stride);
    virtual unsigned int GetFreeBytes();
    virtual int GetBytesAllocated();
    virtual int GetMaxBytesAllocated();
    virtual int GetBufferCount();
    virtual void OnDeviceLost();
    virtual void OnDeviceReset(IDirect3DDevice8* Device);
    virtual void Remove(cVertexBuffer* Buffer);

    void Rewind();
    int CreateBuffer(cVertexBuffer** Buffer, unsigned int Stride, const char* Name);
    // Room for a buffer's vertices: the Direct3D buffer they are in and where they start.
    int Allocate(unsigned int Size, unsigned int Stride, IDirect3DVertexBuffer8** Buffer, unsigned int* Offset);

private:
    long CreateD3DBuffer();

    IDirect3DVertexBuffer8* m_pVB;      // 0x1C, the one in use
    std::vector<IDirect3DVertexBuffer8*, cStlAllocator<IDirect3DVertexBuffer8*> > m_vecD3DVBs; // 0x20
    unsigned int m_Offset;              // 0x34, the first free byte of m_pVB
    unsigned int m_BytesFree;           // 0x38
    std::vector<cVertexBuffer*, cStlAllocator<cVertexBuffer*> > m_vecVertexBuffers; // 0x3C
    int m_MaxBytesAllocated;            // 0x50
    int m_TotalBytes;                   // 0x54, of all allocations so far
    int m_TotalAllocations;             // 0x58
};

#endif // GAME_RENDERING_VBPOOLDYNAMIC_H
