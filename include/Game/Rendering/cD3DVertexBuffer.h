#ifndef GAME_RENDERING_CD3DVERTEXBUFFER_H
#define GAME_RENDERING_CD3DVERTEXBUFFER_H

#include "Game/Rendering/cVertexBuffer.h"

class IDirect3DVertexBuffer8;

// Vertices of a VBPoolStaticImpermanent: a whole Direct3D buffer.
class cD3DVertexBuffer : public cVertexBuffer
{
public:
    virtual unsigned int GetStride() { return m_Stride; }
    virtual unsigned int GetVertexCount();
    virtual int Lock(unsigned int First, unsigned int Vertices, void** Data);
    virtual int Unlock();
    virtual int Bind(int);
    virtual unsigned int GetFirstVertex() { return 0; }
    virtual ~cD3DVertexBuffer();

private:
    IDirect3DVertexBuffer8* m_Buffer;   // 0x14
    unsigned int m_Size;                // 0x18, bytes
    unsigned int m_Stride;              // 0x1C
};

#endif // GAME_RENDERING_CD3DVERTEXBUFFER_H
