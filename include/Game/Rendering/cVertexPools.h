#ifndef GAME_RENDERING_CVERTEXPOOLS_H
#define GAME_RENDERING_CVERTEXPOOLS_H

class IDirect3DDevice8;
class VBPool;
class cVertexBuffer;
struct cVertexPoolDesc;

// What the pools and their buffers return when something fails; zero is success.
enum EVertexPoolError
{
    VERTEXPOOL_InvalidArgument = 0x80070057, // Windows' E_INVALIDARG
    VERTEXPOOL_Full = 0x8004071D,
    VERTEXPOOL_WrongKind = 0x8004071E,  // the pool is static and should be dynamic, or the reverse
    VERTEXPOOL_OutOfRange = 0x8004071F,
    VERTEXPOOL_AlreadyFilled = 0x80040720,
    VERTEXPOOL_NoBuffer = 0x80040721,   // the device took it back
    VERTEXPOOL_NotFilled = 0x80040722
};

// The pools of video memory that all vertices are in. The section PCVertexPools of the options has the
// size of each. It counts its references.
class cVertexPools
{
public:
    enum EPool
    {
        POOL_Dynamic0 = 0,
        POOL_Dynamic1 = 1,              // "PLACEHOLDER, NOT USED"
        POOL_Static = 2,
        POOL_StaticShadow = 3,
        POOL_MiscStatic = 4,
        POOL_Count = 5
    };

    virtual int AddRef();
    virtual int Release();
    virtual int CreateStaticBuffer(unsigned int Pool, unsigned int Vertices, unsigned int Stride, int, const char* Name,
                                   cVertexBuffer** Buffer);
    virtual int CreateDynamicBuffer(unsigned int Pool, unsigned int Stride, int, const char* Name, cVertexBuffer** Buffer);
    virtual unsigned int GetCount();
    virtual int GetDesc(unsigned int Pool, cVertexPoolDesc* Desc);
    virtual int GetStat(unsigned int Pool, const char* Name, int* Value); // MaxBytesAllocated, BytesAllocated or NumVertexBuffers
    virtual int Rewind(unsigned int Pool); // forgets what is in a dynamic pool
    virtual int GetFreeVertices(unsigned int Pool, unsigned int Stride, unsigned int* Vertices);
    virtual int GetFreeBytes(unsigned int Pool, unsigned int* Bytes);
    virtual int OnDeviceLost();
    virtual int OnDeviceReset();

private:
    ~cVertexPools();
    void DeletePools();

    int m_RefCount;                     // 0x04
    IDirect3DDevice8* m_Device;         // 0x08
    unsigned int m_Count;               // 0x0C
    VBPool** m_Pools;                   // 0x10
};

extern cVertexPools* GVertexPools;      // 0x10F2C744
extern int GDynamicPoolIndex;           // 0x10F2C720, the dynamic pool that is filled now

#endif // GAME_RENDERING_CVERTEXPOOLS_H
