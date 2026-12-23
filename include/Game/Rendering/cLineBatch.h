#ifndef GAME_RENDERING_CLINEBATCH_H
#define GAME_RENDERING_CLINEBATCH_H

#include "Core/CoreClasses.h"
#include "Game/Core/cArray.h"

class IDirect3DVertexBuffer8;

// A corner of a line, already in screen coordinates.
struct cLineVertex
{
    FVector m_Position;                 // 0x00
    float m_RHW;                        // 0x0C, 1 / Z, or 0
    unsigned long m_Color;              // 0x10
};

// Lines on the screen, to show in every frame: the outlines of a text window.
class cLineBatch
{
public:
    cLineBatch() : m_LineCount(0), m_SeparateLines(true), m_Color(0), m_Error(0), m_VertexBuffer(0) {}
    ~cLineBatch();

    void AddVertex(const FVector& Position); // in m_Color
    bool Upload(bool KeepVertices);     // makes the vertex buffer

    cArray<cLineVertex> m_Vertices;     // 0x00
    int m_LineCount;                    // 0x0C, set by Upload
    bool m_SeparateLines;               // 0x10, two corners each; or every line goes on from the last one
    unsigned long m_Color;              // 0x14, of the next corner
    int m_Error;                        // 0x18, of Upload: 1 without a buffer, 2 when it could not be locked
    IDirect3DVertexBuffer8* m_VertexBuffer; // 0x1C
};

#endif // GAME_RENDERING_CLINEBATCH_H
