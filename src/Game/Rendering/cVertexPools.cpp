#include <string.h>

#include "Game/Rendering/Direct3D8.h"
#include "Game/Rendering/VBPool.h"
#include "Game/Rendering/VBPoolDynamic.h"
#include "Game/Rendering/VBPoolStaticImpermanent.h"
#include "Game/Rendering/VBPoolStaticPermanent.h"
#include "Game/Rendering/cVertexPools.h"

// FUNCTION: 0x10932F40
void cVertexPools::DeletePools()
{
    if (m_Pools)
    {
        for (unsigned int i = 0; i < m_Count; i++)
        {
            delete m_Pools[i];
            m_Pools[i] = 0;
        }
        delete m_Pools;
        m_Pools = 0;
        m_Count = 0;
    }
}

// FUNCTION: 0x10932FA0
int cVertexPools::AddRef()
{
    return ++m_RefCount;
}

// FUNCTION: 0x10932FB0
int cVertexPools::GetDesc(unsigned int Pool, cVertexPoolDesc* Desc)
{
    if (!Desc)
        return VERTEXPOOL_InvalidArgument;
    if (Pool >= m_Count)
    {
        memset(Desc, 0, sizeof(*Desc));
        return VERTEXPOOL_InvalidArgument;
    }
    *Desc = m_Pools[Pool]->m_Desc;
    return 0;
}

// FUNCTION: 0x10933000
int cVertexPools::GetStat(unsigned int Pool, const char* Name, int* Value)
{
    if (!Value)
        return VERTEXPOOL_InvalidArgument;
    *Value = 0;
    if (!Name)
        return VERTEXPOOL_InvalidArgument;
    if (Pool < m_Count)
    {
        if (_stricmp(Name, "MaxBytesAllocated") == 0)
        {
            *Value = m_Pools[Pool]->GetMaxBytesAllocated();
            return 0;
        }
        if (_stricmp(Name, "BytesAllocated") == 0)
        {
            *Value = m_Pools[Pool]->GetBytesAllocated();
            return 0;
        }
        if (_stricmp(Name, "NumVertexBuffers") == 0)
        {
            *Value = m_Pools[Pool]->GetBufferCount();
            return 0;
        }
    }
    return VERTEXPOOL_InvalidArgument;
}

// FUNCTION: 0x109330C0
int cVertexPools::GetFreeVertices(unsigned int Pool, unsigned int Stride, unsigned int* Vertices)
{
    if (!Vertices)
        return VERTEXPOOL_InvalidArgument;
    *Vertices = 0;
    if (Pool >= m_Count)
        return VERTEXPOOL_InvalidArgument;
    *Vertices = m_Pools[Pool]->GetFreeVertices(Stride);
    return 0;
}

// FUNCTION: 0x10933100
int cVertexPools::GetFreeBytes(unsigned int Pool, unsigned int* Bytes)
{
    if (!Bytes)
        return VERTEXPOOL_InvalidArgument;
    *Bytes = 0;
    if (Pool >= m_Count)
        return VERTEXPOOL_InvalidArgument;
    *Bytes = m_Pools[Pool]->GetFreeBytes();
    return 0;
}

// FUNCTION: 0x10933140
int cVertexPools::OnDeviceLost()
{
    for (unsigned int i = 0; i < m_Count; i++)
        m_Pools[i]->OnDeviceLost();
    return 0;
}

// FUNCTION: 0x10933170
int cVertexPools::OnDeviceReset()
{
    for (unsigned int i = 0; i < m_Count; i++)
        m_Pools[i]->OnDeviceReset(m_Device);
    return 0;
}

// FUNCTION: 0x109331D0
cVertexPools::~cVertexPools()
{
    DeletePools();
    if (m_Device)
    {
        m_Device->Release();
        m_Device = 0;
    }
}

// FUNCTION: 0x10933200
int cVertexPools::Rewind(unsigned int Pool)
{
    if (Pool >= m_Count)
        return VERTEXPOOL_InvalidArgument;
    VBPool* Dynamic = m_Pools[Pool];
    if (!(Dynamic->m_Desc.m_Flags & cVertexPoolDesc::FLAG_Dynamic))
        return VERTEXPOOL_WrongKind;
    ((VBPoolDynamic*)Dynamic)->Rewind();
    return 0;
}

// FUNCTION: 0x10933F50
int cVertexPools::CreateStaticBuffer(unsigned int Pool, unsigned int Vertices, unsigned int Stride, int, const char* Name,
                                     cVertexBuffer** Buffer)
{
    if (!Buffer)
        return VERTEXPOOL_InvalidArgument;
    *Buffer = 0;
    if (Pool < m_Count && Vertices && Stride)
    {
        VBPool* Static = m_Pools[Pool];
        if (Static->m_Desc.m_Flags & cVertexPoolDesc::FLAG_Dynamic)
            return VERTEXPOOL_WrongKind;
        if (Static->m_Desc.m_Flags & cVertexPoolDesc::FLAG_Permanent)
            return ((VBPoolStaticPermanent*)Static)->CreateBuffer(Vertices, Stride, Buffer, Name);
        return ((VBPoolStaticImpermanent*)Static)->CreateBuffer(Vertices, Stride, Buffer, Name);
    }
    return VERTEXPOOL_InvalidArgument;
}

// FUNCTION: 0x10934930
int cVertexPools::CreateDynamicBuffer(unsigned int Pool, unsigned int Stride, int, const char* Name, cVertexBuffer** Buffer)
{
    if (!Buffer)
        return VERTEXPOOL_InvalidArgument;
    *Buffer = 0;
    if (Pool < m_Count && Stride)
    {
        VBPool* Dynamic = m_Pools[Pool];
        if (!(Dynamic->m_Desc.m_Flags & cVertexPoolDesc::FLAG_Dynamic))
            return VERTEXPOOL_WrongKind;
        return ((VBPoolDynamic*)Dynamic)->CreateBuffer(Buffer, Stride, Name);
    }
    return VERTEXPOOL_InvalidArgument;
}
