#ifndef GAME_RENDERING_CD3DSHAREDVERTEXBUFFER_H
#define GAME_RENDERING_CD3DSHAREDVERTEXBUFFER_H

#include "Game/Rendering/cVertexBuffer.h"

class IDirect3DVertexBuffer8;

// Vertices of a VBPoolStaticPermanent: a part of the pool's Direct3D buffer.
class cD3DSharedVertexBuffer : public cVertexBuffer
{
public:
    cD3DSharedVertexBuffer(VBPool* Pool, IDirect3DVertexBuffer8* Buffer, unsigned int Offset, unsigned int Size,
                           unsigned int Stride, const char* Name);
    virtual unsigned int GetStride() { return m_Stride; }
    virtual unsigned int GetVertexCount();
    virtual int Lock(unsigned int First, unsigned int Vertices, void** Data);
    virtual int Unlock();
    virtual int Bind(int);
    virtual unsigned int GetFirstVertex() { return m_FirstVertex; }
    virtual ~cD3DSharedVertexBuffer();

private:
    IDirect3DVertexBuffer8* m_Buffer;   // 0x14
    unsigned int m_Offset;              // 0x18, bytes
    unsigned int m_Size;                // 0x1C, bytes
    unsigned int m_Stride;              // 0x20
    unsigned int m_FirstVertex;         // 0x24
};

#endif // GAME_RENDERING_CD3DSHAREDVERTEXBUFFER_H
