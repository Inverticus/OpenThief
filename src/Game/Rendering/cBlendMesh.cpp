#include "Game/Rendering/cBlendMesh.h"

#include "Core/CoreClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cStatCounters.h"
#include "Game/Rendering/cMaterialLibrary.h"
#include "Game/Rendering/Direct3D.h"
#include "Game/Rendering/cD3DStateCache.h"
#include "Game/Rendering/cMaterial.h"
#include "Game/Rendering/cMaterialOverride.h"
#include "Game/Rendering/cVertexBuffer.h"
#include "Game/Rendering/cVertexPools.h"
#include "Game/UI/cWindowManager.h"
#include "Game/World/cScene.h"

// FUNCTION: 0x1094DFA0
int cBlendMesh::GetLODIndex()
{
    return m_LOD;
}

// FUNCTION: 0x1094DFB0
void cBlendMesh::UnlockVertices()
{
    if (m_VertexBuffers[GDynamicPoolIndex])
        m_VertexBuffers[GDynamicPoolIndex]->Unlock();
}

// FUNCTION: 0x1094DFD0
void cBlendMesh::UnlockShadowVertices()
{
    if (m_ShadowVertexBuffers[GDynamicPoolIndex])
        m_ShadowVertexBuffers[GDynamicPoolIndex]->Unlock();
}

// FUNCTION: 0x1094DFF0
void cBlendMesh::PrepareToDraw(float DeltaTime)
{
    if (m_SkinnedView != GScene->m_ViewCount || GWindowManager->m_PauseRequested)
    {
        m_State |= STATE_Unknown04;
        GSkinBlendMesh(m_Actor);
        m_SkinnedView = GScene->m_ViewCount;
        if (m_MaterialOverride)
            m_MaterialOverride->ScrollTextures(DeltaTime);
    }
}

// FUNCTION: 0x1094E050
void cBlendMesh::SetTransform()
{
    SetWorldTransform(&m_Transform);
    m_VertexBuffers[GDynamicPoolIndex]->Bind(0);
}

// FUNCTION: 0x1094E080
FVector cBlendMesh::GetCenter()
{
    FVector Center = (m_Max + m_Min) * 0.5f;
    return Center;
}

// FUNCTION: 0x1094E0F0
FVector cBlendMesh::GetBoundsMin()
{
    return m_Min;
}

// FUNCTION: 0x1094E120
FVector cBlendMesh::GetBoundsMax()
{
    return m_Max;
}

// FUNCTION: 0x1094E3A0
cBlendMeshLOD* cBlendMesh::GetCurrentLOD()
{
    return &m_LODs[m_LOD];
}

// FUNCTION: 0x1094E3C0
void cBlendMesh::SetLODValue(int LOD, float Value)
{
    m_LODs[LOD].Unknown04 = Value;
}

// FUNCTION: 0x1094E3E0
bool cBlendMesh::CreateVertex(int LOD, int VertexCount)
{
    m_LODs[LOD].m_VertexCount = VertexCount;
    if (LOD == 0)
    {
        GetAllocator()->EnterScope(0, 0);
        if (m_VertexBuffers[0])
        {
            m_VertexBuffers[0]->Release();
            m_VertexBuffers[0] = 0;
        }
        if (m_VertexBuffers[1])
        {
            m_VertexBuffers[1]->Release();
            m_VertexBuffers[1] = 0;
        }
        int Result0 = GVertexPools->CreateDynamicBuffer(cVertexPools::POOL_Dynamic0, 32, 0, "BlendMesh::m_Vertex",
                                                        &m_VertexBuffers[0]);
        int Result1 = GVertexPools->CreateDynamicBuffer(cVertexPools::POOL_Dynamic1, 32, 0, "BlendMesh::m_Vertex",
                                                        &m_VertexBuffers[1]);
        GetAllocator()->LeaveScope();
        if (Result0 < 0 || Result1 < 0)
        {
            if (m_VertexBuffers[0])
            {
                m_VertexBuffers[0]->Release();
                m_VertexBuffers[0] = 0;
            }
            if (m_VertexBuffers[1])
            {
                m_VertexBuffers[1]->Release();
                m_VertexBuffers[1] = 0;
            }
            return false;
        }
    }
    return true;
}

// FUNCTION: 0x1094E5D0
unsigned char* cBlendMesh::LockIndices(int LOD, int Section)
{
    unsigned char* Data = 0;
    cBlendMeshLOD* Level = &m_LODs[LOD];
    if (Section < Level->m_SectionCount)
    {
        cBlendMeshSection* Triangles = &Level->m_Sections[Section];
        if (Triangles->m_IndexBuffer->Lock(0, 0, &Data, 0) < 0)
            return 0;
    }
    return Data;
}

// FUNCTION: 0x1094E650
void cBlendMesh::GetSection(int LOD, int Section, cBlendMeshSection* Out)
{
    *Out = m_LODs[LOD].m_Sections[Section];
}

// FUNCTION: 0x1094E690
void cBlendMesh::SetSection(int LOD, int Section, const cBlendMeshSection* In)
{
    m_LODs[LOD].m_Sections[Section] = *In;
}

// FUNCTION: 0x1094E780
int cBlendMesh::GetShadowVertexCount(int LOD)
{
    return m_LODs[LOD].m_ShadowVertexCount;
}

// FUNCTION: 0x1094E7A0
void* cBlendMesh::LockShadowVertices(int Unknown)
{
    void* Data = 0;
    if (m_ShadowVertexBuffers[GDynamicPoolIndex])
    {
        int Count = m_LODs[m_LOD].m_ShadowVertexCount;
        if (m_ShadowVertexBuffers[GDynamicPoolIndex]->Lock(0, Count, &Data) < 0)
            return 0;
    }
    return Data;
}

// FUNCTION: 0x1094E800
int cBlendMesh::GetPartCount()
{
    return m_LODs[m_LOD].m_SectionCount;
}

// FUNCTION: 0x1094E820
cMaterial** cBlendMesh::GetMaterial(int Part)
{
    cBlendMeshLOD* Level = &m_LODs[m_LOD];
    if (Part < Level->m_SectionCount)
        return &m_Parts[Level->m_Sections[Part].m_Part]->m_Material;
    return 0;
}

// FUNCTION: 0x1094E860
bool cBlendMesh::IsOpaque()
{
    if (HasOverrideFlag(cMaterialOverride::FLAG_Translucent))
        return false;
    for (int i = 0; i < m_Parts.m_Count; i++)
    {
        cMaterial* Material = m_Parts[i]->m_Material;
        if (!Material)
            return false;
        if (Material->m_Translucent && !Material->m_AlphaTested)
            return false;
    }
    return true;
}

// FUNCTION: 0x1094E9D0
void cBlendMesh::SetMaterial(int Part, cMaterial* Material)
{
    if (Part < m_Parts.m_Count)
        m_Parts[Part]->m_Material = Material;
}

// FUNCTION: 0x1094E9F0
void cBlendMesh::Virtual11(int Part, int Value)
{
    if (Part < m_Parts.m_Count)
        m_Parts[Part]->Unknown04 = Value;
}

// FUNCTION: 0x1094EA10
void cBlendMesh::DrawInColor(float R, float G, float B, int D, bool Wireframe)
{
    GD3DStateCache->SetDefaultStates();
    GD3DStateCache->SetConstantColor(R, G, B, 1.0f);
    if (Wireframe)
        GDirect3DDevice8->SetRenderState(D3DRS_FILLMODE, D3DFILL_WIREFRAME);
    SetTransform();
    int Count = m_LODs[m_LOD].m_SectionCount;
    for (int i = 0; i < Count; i++)
        DrawPart(0, i);
    GDirect3DDevice8->SetRenderState(D3DRS_FILLMODE, D3DFILL_SOLID);
}

// FUNCTION: 0x1094EAB0
void cBlendMesh::DrawParts()
{
    SetTransform();
    int Count = m_LODs[m_LOD].m_SectionCount;
    for (int i = 0; i < Count; i++)
        DrawPart(0, i);
}

// FUNCTION: 0x1094EC90
void cBlendMesh::DrawShadowVolume(int Unknown)
{
    if (!m_LODs[m_LOD].m_ShadowIndexBuffer || !m_ShadowVertexBuffers[GDynamicPoolIndex])
        return;

    m_ShadowVertexBuffers[GDynamicPoolIndex]->Bind(0);
    cBlendMeshLOD* Level = &m_LODs[m_LOD];
    GD3DStateCache->SetIndices(Level->m_ShadowIndexBuffer,
                               m_ShadowVertexBuffers[GDynamicPoolIndex]->GetFirstVertex());

    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, D3DCULL_CCW);
    GDirect3DDevice8->SetRenderState(D3DRS_STENCILZFAIL, D3DSTENCILOP_INCRSAT);

    if (m_ShadowStrips)
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLESTRIP, 0, m_LODs[m_LOD].m_ShadowVertexCount, 0,
                                               m_LODs[m_LOD].m_ShadowTriangleCount);
    else
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLELIST, 0, m_LODs[m_LOD].m_ShadowVertexCount, 0,
                                               m_LODs[m_LOD].m_ShadowTriangleCount);

    GetStatCounters()->Add(STAT_Rendering, GCharacterTotalTrisCounter, m_LODs[m_LOD].m_ShadowTriangleCount);
    GetStatCounters()->Add(STAT_Rendering, GCharacterShadowTrisCounter, m_LODs[m_LOD].m_ShadowTriangleCount);

    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, D3DCULL_CW);
    GDirect3DDevice8->SetRenderState(D3DRS_STENCILZFAIL, D3DSTENCILOP_DECRSAT);

    if (m_ShadowStrips)
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLESTRIP, 0, m_LODs[m_LOD].m_ShadowVertexCount, 0,
                                               m_LODs[m_LOD].m_ShadowTriangleCount);
    else
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLELIST, 0, m_LODs[m_LOD].m_ShadowVertexCount, 0,
                                               m_LODs[m_LOD].m_ShadowTriangleCount);

    GetStatCounters()->Add(STAT_Rendering, GCharacterTotalTrisCounter, m_LODs[m_LOD].m_ShadowTriangleCount);
    GetStatCounters()->Add(STAT_Rendering, GCharacterShadowTrisCounter, m_LODs[m_LOD].m_ShadowTriangleCount);
}

// FUNCTION: 0x1094EEA0
void cBlendMesh::Virtual28(int Unknown)
{
    for (int i = 0; i < m_Parts.m_Count; i++)
    {
        cMaterial* Material = m_Parts[i]->m_Material;
        if (Material)
            Material->Virtual6(Unknown);
    }
}

// FUNCTION: 0x1094EF90
int cBlendMesh::GetVertexBytes(int LOD)
{
    int ShadowVertices = m_LODs[LOD].m_ShadowVertexCount;
    return (ShadowVertices + (ShadowVertices & 1) + m_LODs[LOD].m_VertexCount * 2) * 16;
}

// FUNCTION: 0x1094EFC0
void cBlendMesh::SetSectionCount(int LOD, int Count)
{
    m_LODs[LOD].m_Sections.SetCount(Count);
    m_LODs[LOD].m_SectionCount = Count;
    for (int i = 0; i < Count; i++)
    {
        m_LODs[LOD].m_Sections[i].m_IndexCount = 0;
        m_LODs[LOD].m_Sections[i].m_Part = 0;
        m_LODs[LOD].m_Sections[i].m_IndexBuffer = 0;
    }
    if (LOD == 0)
    {
        m_MaterialCount = 0;
        m_Parts.SetCount(Count);
        GetAllocator()->EnterScope(0, 0);
        for (int i = 0; i < Count; i++)
            m_Parts[i] = GAME_NEW cBlendMeshPart;
        GetAllocator()->LeaveScope();
    }
}

// FUNCTION: 0x1094F6F0
void cBlendMesh::GetTextures(cPtrArray<cTexture>* Textures, int Layer)
{
    for (int i = 0; i < m_Parts.m_Count; i++)
    {
        cMaterial* Material = m_Parts[i]->m_Material;
        if (Material)
        {
            cTexture* Texture = Material->GetTexture(Layer);
            if (Texture)
                Textures->Append(Texture);
        }
    }
}

// FUNCTION: 0x1094F750 ??1?$cObjectArray@UcBlendMeshLOD@@@@QAE@XZ
template cObjectArray<cBlendMeshLOD>::~cObjectArray();

// FUNCTION: 0x1094F9B0
float cBlendMesh::GetRadius()
{
    return m_Radius;
}
