#ifndef GAME_RENDERING_VBPOOL_H
#define GAME_RENDERING_VBPOOL_H

class IDirect3DDevice8;
class cVertexBuffer;
class cVertexPools;

struct cVertexPoolDesc
{
    enum
    {
        FLAG_Dynamic = 1,
        FLAG_Managed = 2,               // Direct3D keeps a copy, so that it survives a lost device
        FLAG_Permanent = 4,
        FLAG_Grow = 8                   // makes another Direct3D buffer when the first is full
    };

    unsigned int m_Size;                // 0x00, bytes
    unsigned int m_Flags;               // 0x04
    const char* m_Name;                 // 0x08
};

// Where vertex buffers come from: one of the pools in cVertexPools.
class VBPool
{
public:
    virtual ~VBPool();
    virtual int Init(cVertexPools* Owner, int Index, const cVertexPoolDesc* Desc, IDirect3DDevice8* Device);
    virtual unsigned int GetFreeVertices(unsigned int Stride) = 0;
    virtual unsigned int GetFreeBytes() = 0;
    virtual int GetBytesAllocated() = 0;
    virtual int GetMaxBytesAllocated() = 0; // the most there ever were
    virtual int GetBufferCount() = 0;
    virtual void OnDeviceLost() = 0;
    virtual void OnDeviceReset(IDirect3DDevice8* Device) = 0;
    virtual void Remove(cVertexBuffer* Buffer) = 0; // a buffer that is about to be deleted

    cVertexPools* m_Owner;              // 0x04
    int m_Index;                        // 0x08
    IDirect3DDevice8* m_Device;         // 0x0C
    cVertexPoolDesc m_Desc;             // 0x10
};

#endif // GAME_RENDERING_VBPOOL_H
