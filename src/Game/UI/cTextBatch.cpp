#include "Game/UI/cTextBatch.h"

#include "Game/Core/Memory.h"
#include "Game/Rendering/Direct3D.h"
#include "Game/Rendering/cTexture.h"

// A character's corner: a transformed position, a color and a texture coordinate.
const unsigned int TEXT_VERTEX_FORMAT = D3DFVF_XYZRHW | D3DFVF_DIFFUSE | D3DFVF_TEX1;

// FUNCTION: 0x10941310
bool cTextBatchPart::EnsureIndexBuffer()
{
    if (m_IndexBuffer)
    {
        if (m_IndexBufferSize >= m_IndexCount * 2)
            return true;
        m_IndexBuffer->Release();
        m_IndexBuffer = 0;
    }
    EnterMemoryScope();
    long Result = GDirect3DDevice8->CreateIndexBuffer(m_IndexCount * 2, D3DUSAGE_WRITEONLY, D3DFMT_INDEX16,
                                                      GResourcePool, &m_IndexBuffer);
    LeaveMemoryScope();
    if (Result < 0)
    {
        m_IndexBuffer = 0;
        m_IndexBufferSize = 0;
        return false;
    }
    m_IndexBufferSize = m_IndexCount * 2;
    return true;
}

// FUNCTION: 0x109413A0
bool cTextBatchPart::EnsureVertexBuffers()
{
    if (!(m_VertexBuffers[0] && m_VertexBuffers[1] && m_VertexBufferSize >= m_Vertices.m_Count * (int)sizeof(cTextVertex)))
    {
        m_NextBuffer = false;
        m_DrawBuffer = false;
        m_Filled = false;
        for (int i = 0; i < 2; i++)
        {
            if (m_VertexBuffers[i])
            {
                m_VertexBuffers[i]->Release();
                m_VertexBuffers[i] = 0;
            }
        }
        if (m_Vertices.m_Count > 0)
        {
            for (int i = 0; i < 2; i++)
            {
                EnterMemoryScope();
                int Size = m_Vertices.m_Count * sizeof(cTextVertex);
                long Result = GDirect3DDevice8->CreateVertexBuffer(Size,
                                                                   D3DUSAGE_WRITEONLY, TEXT_VERTEX_FORMAT,
                                                                   GResourcePool, &m_VertexBuffers[i]);
                LeaveMemoryScope();
                if (Result < 0)
                {
                    m_VertexBuffers[i] = 0;
                    m_VertexBufferSize = 0;
                    return false;
                }
            }
        }
        m_VertexBufferSize = m_Vertices.m_Count * sizeof(cTextVertex);
    }
    return true;
}

// FUNCTION: 0x10941480
void cTextBatchPart::Draw()
{
    if (m_Triangles.m_Count > 0 && m_VertexBuffers)
    {
        if (m_Texture)
            GD3DStateCache->SetTexture(0, m_Texture->m_Texture);
        else
            GD3DStateCache->SetTexture(0, 0);
        GD3DStateCache->SetVertexShader(TEXT_VERTEX_FORMAT);
        GD3DStateCache->SetPixelShader(0);
        if (m_Filled)
        {
            IDirect3DVertexBuffer8* Vertices = m_VertexBuffers[m_DrawBuffer];
            if (Vertices)
            {
                if (m_IndexBuffer)
                {
                    SetStreamAndIndices(Vertices, sizeof(cTextVertex), m_IndexBuffer);
                    GDirect3DDevice8->DrawIndexedPrimitive((D3DPRIMITIVETYPE)m_PrimitiveType, 0, m_Vertices.m_Count,
                                                           0, m_Triangles.m_Count);
                    return;
                }
                SetStreamAndIndices(Vertices, sizeof(cTextVertex), 0);
                if (m_PrimitiveType == D3DPT_TRIANGLELIST)
                    GDirect3DDevice8->DrawPrimitive(D3DPT_TRIANGLELIST, 0, m_Triangles.m_Count);
            }
        }
    }
}

// FUNCTION: 0x10941570
void cTextBatch::Draw()
{
    for (int i = 0; i < m_Parts.m_Count; i++)
        m_Parts[i].Draw();
}

// FUNCTION: 0x109415A0
void cTextBatch::Clear()
{
    for (int i = 0; i < m_Parts.m_Count; i++)
    {
        cTextBatchPart& Part = m_Parts[i];
        Part.m_NextBuffer = false;
        Part.m_DrawBuffer = false;
        Part.m_Vertices.m_Count = 0;
        Part.m_Triangles.m_Count = 0;
        Part.m_IndexCount = 0;
        Part.m_Filled = false;
    }
    m_Part = 0;
    m_Texture = (cTexture*)-1;
    m_Uploaded = false;
}

// FUNCTION: 0x109415F0
void cTextBatchPart::Release()
{
    if (m_Texture)
    {
        ReleaseTexture(m_Texture);
        m_Texture = 0;
    }
    for (int i = 0; i < 2; i++)
    {
        if (m_VertexBuffers[i])
        {
            m_VertexBuffers[i]->Release();
            m_VertexBuffers[i] = 0;
        }
    }
    m_VertexBufferSize = 0;
    if (m_IndexBuffer)
    {
        m_IndexBuffer->Release();
        m_IndexBuffer = 0;
    }
    m_NextBuffer = false;
    m_DrawBuffer = false;
    m_Filled = false;
    m_IndexBufferSize = 0;
    m_Vertices.SetCount(0);
    m_Triangles.SetCount(0);
}

// FUNCTION: 0x10941980
void cTextBatch::AddTriangle(unsigned short A, unsigned short B, unsigned short C)
{
    cTextBatchPart* Part = m_Part;
    cTextTriangle Triangle;
    Triangle.m_Vertices[0] = A;
    Triangle.m_Vertices[1] = B;
    Triangle.m_Vertices[2] = C;
    Part->m_Filled = false;
    Part->m_Triangles.Append(Triangle);
}

// FUNCTION: 0x10941AC0
void cTextBatch::Reset()
{
    for (int i = 0; i < m_Parts.m_Count; i++)
        m_Parts[i].Release();
    m_Parts.SetCount(0);
    m_Part = 0;
    m_Texture = (cTexture*)-1;
    m_Uploaded = false;
}

// FUNCTION: 0x10941C40
int cTextBatch::AddVertex(const FVector* Position, float U, float V)
{
    if (!m_Part)
        SetTexture(0);
    return m_Part->AddVertex(Position, m_Color, U, V);
}

// FUNCTION: 0x10941C70
int cTextBatch::AddVertex(const FVector* Position, unsigned long Color, float U, float V)
{
    m_Color = Color;
    return AddVertex(Position, U, V);
}

// The third corner gets the second one's texture coordinate.
// FUNCTION: 0x10941DB0
void cTextBatch::AddTriangle(cTexture* Texture, const FVector* Position0, unsigned long Color0, float U0,
                             float V0, const FVector* Position1, unsigned long Color1, float U1, float V1,
                             const FVector* Position2, unsigned long Color2, float U2, float V2)
{
    SetTexture(Texture);
    AddTriangle(Position0, Color0, U0, V0, Position1, Color1, U1, V1, Position2, Color2, U1, V1);
}
