#ifndef GAME_RENDERING_CVERTEXBUFFER_H
#define GAME_RENDERING_CVERTEXBUFFER_H

class VBPool;

// Vertices in one of the pools. It counts its references. Functions that can fail return zero or an
// EVertexPoolError.
class cVertexBuffer
{
public:
    enum EType { TYPE_None = -1, TYPE_Static = 0, TYPE_Dynamic = 1 };

    cVertexBuffer(VBPool* Pool, int Type, const char* Name)
    {
        m_Type = Type;
        m_RefCount = 1;
        m_Pool = Pool;
        m_Name = Name;
    }

    virtual int AddRef();
    virtual int Release();
    virtual int GetType() { return m_Type; }
    virtual unsigned int GetStride() = 0;
    virtual unsigned int GetVertexCount() = 0;
    virtual const char* GetName() { return m_Name; }
    virtual int Lock(unsigned int First, unsigned int Vertices, void** Data) = 0;
    virtual int Unlock() = 0;
    virtual int Bind(int) = 0;          // draws take their vertices from it
    virtual unsigned int GetFirstVertex() = 0; // in the Direct3D buffer, which it may share
    virtual ~cVertexBuffer()
    {
        m_Pool = 0;
        m_Type = TYPE_None;
        m_RefCount = 0;
        m_Name = 0;
    }

protected:
    VBPool* m_Pool;                     // 0x04
    int m_RefCount;                     // 0x08
    int m_Type;                         // 0x0C
    const char* m_Name;                 // 0x10
};

#endif // GAME_RENDERING_CVERTEXBUFFER_H
