#include "Game/Core/cAllocator.h"
#include "Game/Rendering/Direct3D8.h"
#include "Game/Rendering/VBPoolDynamic.h"
#include "Game/Rendering/cD3DDynamicVertexBuffer.h"
#include "Game/Rendering/cVertexPools.h"

// FUNCTION: 0x10934990
int VBPoolDynamic::CreateBuffer(cVertexBuffer** Buffer, unsigned int Stride, const char* Name)
{
    if (!Buffer)
        return VERTEXPOOL_InvalidArgument;
    GetAllocator()->EnterScope(0, 0);
    *Buffer = new cD3DDynamicVertexBuffer(this, Stride, Name);
    GetAllocator()->LeaveScope();
    m_vecVertexBuffers.push_back(*Buffer);
    return 0;
}

// FUNCTION: 0x10934D10
long VBPoolDynamic::CreateD3DBuffer()
{
    GetAllocator()->EnterScope(0, 0);
    long Result = m_Device->CreateVertexBuffer(m_Desc.m_Size, D3DUSAGE_DYNAMIC | D3DUSAGE_WRITEONLY, 0, D3DPOOL_DEFAULT, &m_pVB);
    GetAllocator()->LeaveScope();
    m_vecD3DVBs.push_back(m_pVB);
    return Result;
}
