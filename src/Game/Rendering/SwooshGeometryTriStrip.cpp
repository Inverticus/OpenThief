#include "Game/Rendering/cSwoosh.h"

#include "Game/Rendering/cOverriddenMaterial.h"
#include "Game/Rendering/cD3DStateCache.h"
#include "Game/Rendering/cMaterial.h"
#include "Game/Rendering/cVertexBuffer.h"

// FUNCTION: 0x10AA4CF0
void SwooshGeometryTriStrip::SetSource(int PointCount, SwooshPointTracker* A, SwooshPointTracker* B,
                                       cSwooshParameters* Parameters)
{
    m_PointCount = PointCount;
    m_A = A;
    m_B = B;
    m_Parameters = Parameters;
    Release();
}

// FUNCTION: 0x10AA4D20
void SwooshGeometryTriStrip::Release()
{
    if (m_Vertices)
    {
        m_Vertices->Release();
        m_Vertices = 0;
    }
    if (m_Indices)
    {
        m_Indices->Release();
        m_Indices = 0;
    }
    m_Built = false;
}

// FUNCTION: 0x10AA4D50
void SwooshGeometryTriStrip::Draw()
{
    if (!m_Built)
        return;
    if (m_PointCount < 2)
        return;

    unsigned long ZWrite;
    unsigned long CullMode;
    int NumVertices = m_PointCount * 2;
    int PrimitiveCount = NumVertices - 2;

    GDirect3DDevice8->GetRenderState(D3DRS_ZWRITEENABLE, &ZWrite);
    GDirect3DDevice8->GetRenderState(D3DRS_CULLMODE, &CullMode);
    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, D3DCULL_NONE);

    if (m_Parameters->m_Material.m_Material->m_AlphaTested)
    {
        GDirect3DDevice8->SetRenderState(D3DRS_ALPHATESTENABLE, 1);
        GDirect3DDevice8->SetRenderState(D3DRS_ALPHAREF, m_Parameters->m_Material.m_Material->m_AlphaRef);
        GDirect3DDevice8->SetRenderState(D3DRS_ALPHAFUNC, D3DCMP_GREATER);
    }
    else
        GDirect3DDevice8->SetRenderState(D3DRS_ALPHATESTENABLE, 0);

    if (m_Parameters->m_Material.IsTranslucent())
        GDirect3DDevice8->SetRenderState(D3DRS_ZWRITEENABLE, 0);

    m_Vertices->Bind(0);
    int BaseVertex = m_Vertices->GetFirstVertex();
    GD3DStateCache->SetIndices(m_Indices, BaseVertex);
    GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLESTRIP, 0, NumVertices, 0, PrimitiveCount);

    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, CullMode);
    GDirect3DDevice8->SetRenderState(D3DRS_ZWRITEENABLE, ZWrite);
}
