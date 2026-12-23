#include "Game/World/cLeafGeometry.h"

#include "Game/Core/cStatCounters.h"
#include "Game/Rendering/Direct3D.h"
#include "Game/Rendering/cD3DStateCache.h"
#include "Game/Rendering/cMaterial.h"
#include "Game/Rendering/cMaterialOverride.h"
#include "Game/Rendering/cVertexBuffer.h"

#include <string.h>

// FUNCTION: 0x10942000
void cLeafGeometry::Update(float DeltaTime)
{
    if (m_Changes & CHANGE_Added)
    {
        Unlink(false);
        UpdateBounds();
    }
    m_State &= ~STATE_Unknown800;
    m_Changes = 0;
}

// FUNCTION: 0x10942030
void cLeafGeometry::PrepareToDraw(float DeltaTime)
{
    if (m_MaterialOverride)
        m_MaterialOverride->ScrollTextures(DeltaTime);
}

// FUNCTION: 0x10942050
bool cLeafGeometry::IsOpaque()
{
    if (HasOverrideFlag(cMaterialOverride::FLAG_Translucent))
        return false;
    int Count = m_PartCount;
    for (int i = 0; i < Count; i++)
    {
        cMaterial* Material = m_Parts[i].m_Material;
        if (!Material || (Material->m_Translucent && !Material->m_AlphaTested))
            return false;
    }
    return true;
}

// FUNCTION: 0x109421A0
void cLeafGeometry::SetMaterial(int Part, cMaterial* Material)
{
    if (Part < m_PartCount)
        m_Parts[Part].m_Material = Material;
}

// FUNCTION: 0x109421C0
void cLeafGeometry::Virtual11(int Part, int Value)
{
    if (Part < m_PartCount)
        m_Parts[Part].Unknown08 = Value;
}

// FUNCTION: 0x109421E0
void cLeafGeometry::Initialize()
{
    m_Changes = -1;
    m_Flags |= 7;
    m_State |= STATE_Unknown01 | STATE_BoundsDirty | STATE_Unknown800;
    FUN_10948680();

    m_VertexBuffer = 0;
    m_IndexBuffer = 0;
    m_Parts = 0;
    Unknown128 = 0;
    Unknown12C = 0;
    m_ShadowVertexBuffer = 0;
    m_ShadowIndexBuffer = 0;
    m_IndexCount = 0;
    m_ShadowIndexCount = 0;
    m_ShadowVertexCount = 0;
    m_ShadowTriangleCount = 0;
    m_VertexCount = 0;
    Unknown0E8 = 0;
    m_PartCount = 0;
    m_Radius = 0.0f;
    Unknown178 = -1;
    m_ZoneAndLeaf = 0;
    Unknown160 = 0;
    Unknown120 = 0;
    m_ShadowStrips = 1;
    m_SharedBuffers = false;
    Unknown110 = 0;
    Unknown114 = 0;
    Unknown118 = 0;
    m_Min.X = 0.0f;
    m_Min.Y = 0.0f;
    m_Min.Z = 0.0f;
    m_Max.X = 0.0f;
    m_Max.Y = 0.0f;
    m_Max.Z = 0.0f;
    m_LocalMin.X = 0.0f;
    m_LocalMin.Y = 0.0f;
    m_LocalMin.Z = 0.0f;
    m_LocalMax.X = 0.0f;
    m_LocalMax.Y = 0.0f;
    m_LocalMax.Z = 0.0f;

    if (GBSPTotalTrisCounter < 0)
    {
        GetStatCounters()->AddBlankLine(STAT_Rendering);
        GBSPTotalTrisCounter = GetStatCounters()->Register(STAT_Rendering, "BSP Total Tris", 0, 0, 1);
        GBSPShadowTrisCounter = GetStatCounters()->Register(STAT_Rendering, "BSP Shadow Tris", 0, 0, 1);
        GBSPAmbientTrisCounter = GetStatCounters()->Register(STAT_Rendering, "BSP Ambient Tris", 0, 0, 1);
        GBSPDiffuseTrisCounter = GetStatCounters()->Register(STAT_Rendering, "BSP Diffuse Tris", 0, 0, 1);
        GBSPSpecularTrisCounter = GetStatCounters()->Register(STAT_Rendering, "BSP Specular Tris", 0, 0, 1);
        GBSPMaterialTrisCounter = GetStatCounters()->Register(STAT_Rendering, "BSP Material Tris", 0, 0, 1);
        GBSPFogTrisCounter = GetStatCounters()->Register(STAT_Rendering, "BSP Fog Tris", 0, 0, 1);
    }
}

// FUNCTION: 0x10942760
void __stdcall ReadLeafData(void* Dest, int Size, int Count, const char* Source, int* Position)
{
    memcpy(Dest, Source + *Position, Size * Count);
    *Position += Size * Count;
}

// FUNCTION: 0x109427A0
void cLeafGeometry::DrawInColor(float R, float G, float B, int D, bool Wireframe)
{
    GD3DStateCache->SetDefaultStates();
    GD3DStateCache->SetConstantColor(R, G, B, 1.0f);
    if (Wireframe)
        GDirect3DDevice8->SetRenderState(D3DRS_FILLMODE, D3DFILL_WIREFRAME);
    SetTransform();
    for (int i = 0; i < m_PartCount; i++)
        DrawPart(0, i);
    GDirect3DDevice8->SetRenderState(D3DRS_FILLMODE, D3DFILL_SOLID);
}

// FUNCTION: 0x10942830
void cLeafGeometry::DrawParts()
{
    SetTransform();
    for (int i = 0; i < m_PartCount; i++)
        DrawPart(0, i);
}

// FUNCTION: 0x10942860
void cLeafGeometry::SetTransform()
{
    SetWorldTransform(&m_Transform);
    m_VertexBuffer->Bind(0);
    GD3DStateCache->SetIndices(m_IndexBuffer, m_VertexBuffer->GetFirstVertex());
}

// FUNCTION: 0x10942A30
void cLeafGeometry::DrawShadowVolume(int Unknown)
{
    if (!m_ShadowVertexBuffer || !m_ShadowIndexBuffer)
        return;

    m_ShadowVertexBuffer->Bind(0);
    GD3DStateCache->SetIndices(m_ShadowIndexBuffer, m_ShadowVertexBuffer->GetFirstVertex());

    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, D3DCULL_CCW);
    GDirect3DDevice8->SetRenderState(D3DRS_STENCILZFAIL, D3DSTENCILOP_INCRSAT);

    if (m_ShadowStrips)
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLESTRIP, m_ShadowMinIndex, m_ShadowVertexCount,
                                               m_ShadowStartIndex, m_ShadowTriangleCount);
    else
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLELIST, m_ShadowMinIndex, m_ShadowVertexCount,
                                               m_ShadowStartIndex, m_ShadowTriangleCount);

    GetStatCounters()->Add(STAT_Rendering, GBSPTotalTrisCounter, m_ShadowTriangleCount);
    GetStatCounters()->Add(STAT_Rendering, GBSPShadowTrisCounter, m_ShadowTriangleCount);

    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, D3DCULL_CW);
    GDirect3DDevice8->SetRenderState(D3DRS_STENCILZFAIL, D3DSTENCILOP_DECRSAT);

    if (m_ShadowStrips)
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLESTRIP, m_ShadowMinIndex, m_ShadowVertexCount,
                                               m_ShadowStartIndex, m_ShadowTriangleCount);
    else
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLELIST, m_ShadowMinIndex, m_ShadowVertexCount,
                                               m_ShadowStartIndex, m_ShadowTriangleCount);

    GetStatCounters()->Add(STAT_Rendering, GBSPTotalTrisCounter, m_ShadowTriangleCount);
    GetStatCounters()->Add(STAT_Rendering, GBSPShadowTrisCounter, m_ShadowTriangleCount);
}

// FUNCTION: 0x10942BB0
void cLeafGeometry::SetIndex(int Kind, int Index)
{
    if (Kind == INDEX_Zone)
        m_ZoneAndLeaf = (m_ZoneAndLeaf & 0x7FFFF) | (Index << 19);
    else
        m_ZoneAndLeaf = (m_ZoneAndLeaf & ~0x7FFFF) | (Index & 0x7FFFF);
}

// FUNCTION: 0x10942BF0
int cLeafGeometry::GetIndex(int Kind)
{
    if (Kind == INDEX_Zone)
        return (m_ZoneAndLeaf >> 19) & 0x1FFF;
    return m_ZoneAndLeaf & 0x7FFFF;
}

// FUNCTION: 0x10942C20
void cLeafGeometry::Virtual28(int Unknown)
{
    int Count = m_PartCount;
    for (int i = 0; i < Count; i++)
    {
        if (!m_Parts)
            break;
        cMaterial* Material = m_Parts[i].m_Material;
        if (Material)
            Material->Virtual6(Unknown);
    }
}

// FUNCTION: 0x109430D0
IDirect3DIndexBuffer8* __stdcall CreateLeafIndexBuffer(unsigned int Count, const char* Source, int* Position)
{
    IDirect3DIndexBuffer8* Buffer = 0;
    unsigned int Size = Count * 2;
    if (GDirect3DDevice8->CreateIndexBuffer(Size, D3DUSAGE_WRITEONLY, D3DFMT_INDEX16, GResourcePool, &Buffer) >= 0)
    {
        unsigned char* Data;
        if (Buffer->Lock(0, Size, &Data, 0) >= 0)
        {
            memcpy(Data, Source + *Position, Size);
            *Position += Size;
            Buffer->Unlock();
        }
    }
    return Buffer;
}

// FUNCTION: 0x10943490
cLeafGeometryPart::cLeafGeometryPart() : m_Material(0), Unknown08(0)
{
    m_MaterialName = "";
    Unknown0C = 0;
    Unknown10 = 0;
    Unknown14 = 0;
    Unknown18 = 0;
    Unknown1C = 0;
    Unknown20 = 0;
}

// FUNCTION: 0x109434F0 ?Append@?$cArray@UcLeafVertex@@@@QAEHABUcLeafVertex@@@Z
template int cArray<cLeafVertex>::Append(const cLeafVertex& Item);

// FUNCTION: 0x10943700
int cLeafGeometry::GetPartCount()
{
    return m_PartCount;
}

// FUNCTION: 0x10943710
cMaterial** cLeafGeometry::GetMaterial(int Part)
{
    if (Part < m_PartCount)
        return &m_Parts[Part].m_Material;
    return 0;
}

// FUNCTION: 0x109437C0
float cLeafGeometry::GetRadius()
{
    return m_Radius;
}

// FUNCTION: 0x109437D0
FVector cLeafGeometry::GetBoundsMin()
{
    return m_Min;
}

// FUNCTION: 0x10943800
FVector cLeafGeometry::GetBoundsMax()
{
    return m_Max;
}

// Both boxes start at where the leaf is, and grow by each side of the local box as it is turned.
// FUNCTION: 0x10943830
void cLeafGeometry::UpdateBounds()
{
    FVector LocalMin = m_LocalMin;
    FVector LocalMax = m_LocalMax;
    m_Min = *(FVector*)m_Transform.M[3];
    m_Max = *(FVector*)m_Transform.M[3];
    for (int i = 0; i < 3; i++)
    {
        for (int Axis = 0; Axis < 3; Axis++)
        {
            float A = (&LocalMin.X)[Axis] * m_Transform.M[Axis][i];
            float B = (&LocalMax.X)[Axis] * m_Transform.M[Axis][i];
            if (A < B)
            {
                (&m_Min.X)[i] += A;
                (&m_Max.X)[i] += B;
            }
            else
            {
                (&m_Min.X)[i] += B;
                (&m_Max.X)[i] += A;
            }
        }
    }
    m_State &= ~STATE_BoundsDirty;
}

// Vertices are 32 bytes, those of the shadow 16, and an index is 2.
// FUNCTION: 0x10943970
int cLeafGeometry::GetMemoryUsage()
{
    return (m_ShadowIndexCount + (m_ShadowVertexCount + m_VertexCount * 2) * 8 + m_IndexCount) * 2 +
           sizeof(cLeafGeometry);
}

// FUNCTION: 0x109439A0
void cLeafGeometry::FUN_109439a0()
{
    m_Vertices.SetCount(0);
    m_Triangles.SetCount(0);
    DeleteBlocks();
}

// FUNCTION: 0x10943A20
void cLeafGeometry::Release()
{
    FUN_10948680();
    m_Changes = -1;
    m_Flags |= 7;
    m_State |= STATE_Unknown01 | STATE_BoundsDirty | STATE_Unknown800;
    if (!m_SharedBuffers)
    {
        if (m_ShadowVertexBuffer)
        {
            m_ShadowVertexBuffer->Release();
            m_ShadowVertexBuffer = 0;
        }
        if (m_ShadowIndexBuffer)
        {
            m_ShadowIndexBuffer->Release();
            m_ShadowIndexBuffer = 0;
        }
        if (m_VertexBuffer)
        {
            m_VertexBuffer->Release();
            m_VertexBuffer = 0;
        }
        if (m_IndexBuffer)
        {
            m_IndexBuffer->Release();
            m_IndexBuffer = 0;
        }
    }
    delete[] m_Parts;
    m_Parts = 0;
    m_ShadowVertexBuffer = 0;
    m_ShadowIndexBuffer = 0;
    m_VertexBuffer = 0;
    m_IndexBuffer = 0;
    m_VertexCount = 0;
    Unknown0E8 = 0;
    m_PartCount = 0;
    m_ShadowIndexCount = 0;
    m_ShadowVertexCount = 0;
    Unknown178 = -1;
    m_IndexCount = 0;
    Unknown120 = 0;
    Unknown160 = 0;
    m_SharedBuffers = false;
    m_Radius = 0.0f;
    FUN_109439a0();
    m_Materials.SetCount(0);
    m_ShadowStrips = 1;
    delete Unknown128;
    if (Unknown12C)
        delete Unknown12C;
    Unknown12C = 0;
    Unknown128 = 0;
}

// FUNCTION: 0x10944CD0
void cLeafGeometry::AppendBuffer(cVertexBuffer* Buffer, cArray<unsigned char>* Bytes, int* Offset)
{
    void* Data = 0;
    Buffer->Lock(0, 0, &Data);
    int Size = Buffer->GetVertexCount() * Buffer->GetStride();
    void* Source = Data;
    Bytes->SetCount(*Offset + Size);
    memcpy(Bytes->m_Items + *Offset, Source, Size);
    *Offset += Size;
    Buffer->Unlock();
}

// FUNCTION: 0x10944D50
void cLeafGeometry::AppendBufferRange(cVertexBuffer* Buffer, int Start, int Size,
                                      cArray<unsigned char>* Bytes, int* Offset)
{
    unsigned char* Data = 0;
    Buffer->Lock(0, 0, (void**)&Data);
    unsigned char* Source = Data + Start;
    Bytes->SetCount(*Offset + Size);
    memcpy(Bytes->m_Items + *Offset, Source, Size);
    *Offset += Size;
    Buffer->Unlock();
}

// FUNCTION: 0x10946090
void cLeafGeometry::GetTextures(cPtrArray<cTexture>* Textures, int Layer)
{
    int Count = m_PartCount;
    for (int i = 0; i < Count; i++)
    {
        if (m_Parts)
        {
            cMaterial* Material = m_Parts[i].m_Material;
            if (Material)
            {
                cTexture* Texture = Material->GetTexture(Layer);
                if (Texture)
                    Textures->Append(Texture);
            }
        }
    }
}

// FUNCTION: 0x10946B20
int cLeafGeometry::GetDataSize()
{
    return WriteData(0, true);
}
