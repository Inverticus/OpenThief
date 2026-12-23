#ifndef GAME_RENDERING_CD3DDYNAMICVERTEXBUFFER_H
#define GAME_RENDERING_CD3DDYNAMICVERTEXBUFFER_H

#include "Game/Rendering/cVertexBuffer.h"

class IDirect3DVertexBuffer8;

// Vertices of a VBPoolDynamic. It has room in the pool only from its Lock() until the pool starts over.
class cD3DDynamicVertexBuffer : public cVertexBuffer
{
public:
    cD3DDynamicVertexBuffer(VBPool* Pool, unsigned int Stride, const char* Name)
        : cVertexBuffer(Pool, TYPE_Dynamic, Name)
    {
        m_Buffer = 0;
        m_Offset = 0;
        m_Size = 0;
        m_Stride = Stride;
        m_FirstVertex = 0;
    }

    virtual unsigned int GetStride() { return m_Stride; }
    virtual unsigned int GetVertexCount() { return 0; }
    virtual int Lock(unsigned int First, unsigned int Vertices, void** Data); // First has to be 0
    virtual int Unlock();
    virtual int Bind(int);
    virtual unsigned int GetFirstVertex() { return m_FirstVertex; }
    virtual ~cD3DDynamicVertexBuffer();

private:
    IDirect3DVertexBuffer8* m_Buffer;   // 0x14
    unsigned int m_Offset;              // 0x18, bytes
    unsigned int m_Size;                // 0x1C, bytes
    unsigned int m_Stride;              // 0x20
    unsigned int m_FirstVertex;         // 0x24
};

#endif // GAME_RENDERING_CD3DDYNAMICVERTEXBUFFER_H
