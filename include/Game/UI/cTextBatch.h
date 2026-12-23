#ifndef GAME_UI_CTEXTBATCH_H
#define GAME_UI_CTEXTBATCH_H

#include "Core/CoreClasses.h"
#include "Game/Core/cObjectArray.h"

class cTexture;
class IDirect3DIndexBuffer8;
class IDirect3DVertexBuffer8;

// A corner of a character, already in screen coordinates.
struct cTextVertex
{
    FVector m_Position;                 // 0x00
    float m_RHW;                        // 0x0C
    unsigned long m_Color;              // 0x10
    float m_U;                          // 0x14
    float m_V;                          // 0x18
};

struct cTextTriangle
{
    unsigned short m_Vertices[3];       // 0x00
};

// The characters of a batch that share a texture.
class cTextBatchPart
{
public:
    cTextBatchPart()
    {
        m_Texture = 0;
        for (int i = 0; i < 2; i++)
            m_VertexBuffers[i] = 0;
        m_IndexBuffer = 0;
        m_VertexBufferSize = 0;
        m_IndexBufferSize = 0;
        m_IndexCount = 0;
        m_Color = 0;
    }
    ~cTextBatchPart();
    void Release();                     // the texture and the buffers, and empties the lists
    bool Upload(int Unknown0, bool Unknown1); // makes the buffers and fills them from the lists
    void Draw();

    bool EnsureIndexBuffer();           // one large enough for m_IndexCount
    bool EnsureVertexBuffers();         // two of them, large enough for the vertices
    // Returns the index of the new corner, in the color of m_Color.
    int AddVertex(const FVector* Position, float U, float V);
    int AddVertex(const FVector* Position, unsigned long Color, float U, float V)
    {
        m_Filled = false;
        m_Color = Color;
        return AddVertex(Position, U, V);
    }

    cTexture* m_Texture;                // 0x00
    bool m_NextBuffer;                  // 0x04, the vertex buffer the next upload fills
    bool m_DrawBuffer;                  // 0x05, the one that is drawn
    bool m_Filled;                      // 0x06
    IDirect3DVertexBuffer8* m_VertexBuffers[2]; // 0x08
    int m_VertexBufferSize;             // 0x10, in bytes, of each
    IDirect3DIndexBuffer8* m_IndexBuffer; // 0x14
    int m_IndexBufferSize;              // 0x18, in bytes
    int m_IndexCount;                   // 0x1C
    cObjectArray<cTextVertex> m_Vertices; // 0x20
    cObjectArray<cTextTriangle> m_Triangles; // 0x2C
    unsigned long m_Color;              // 0x38, of the next corner
    int m_PrimitiveType;                // 0x3C, a D3DPRIMITIVETYPE
    int Unknown40;                      // 0x40
};

// Text a font drew into it once, to show in every frame.
class cTextBatch
{
public:
    cTextBatch();
    ~cTextBatch();
    void Reset();                       // without any text
    void Clear();                       // drops the characters, keeps the parts and their buffers
    void SetTexture(cTexture* Texture); // of the characters that are added next
    bool Upload(int Unknown0, bool Unknown1); // fills the Direct3D buffers of every part
    void Draw();                        // once it is uploaded

    // Corners of the current texture's characters, and the triangles between them.
    int AddVertex(const FVector* Position, float U, float V); // in the color of m_Color
    int AddVertex(const FVector* Position, unsigned long Color, float U, float V);
    void AddTriangle(unsigned short A, unsigned short B, unsigned short C);
    void AddTriangle(const FVector* Position0, unsigned long Color0, float U0, float V0,
                     const FVector* Position1, unsigned long Color1, float U1, float V1,
                     const FVector* Position2, unsigned long Color2, float U2, float V2);
    void AddTriangle(cTexture* Texture, const FVector* Position0, unsigned long Color0, float U0, float V0,
                     const FVector* Position1, unsigned long Color1, float U1, float V1,
                     const FVector* Position2, unsigned long Color2, float U2, float V2);

    bool m_Uploaded;                    // 0x00
    cObjectArray<cTextBatchPart> m_Parts; // 0x04
    unsigned long m_Color;              // 0x10, of the last corner
    int Unknown14;                      // 0x14
    cTexture* m_Texture;                // 0x18, the last SetTexture, -1 before the first
    cTextBatchPart* m_Part;             // 0x1C, the one with m_Texture
};

#endif // GAME_UI_CTEXTBATCH_H
