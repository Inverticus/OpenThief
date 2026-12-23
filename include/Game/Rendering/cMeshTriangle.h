#ifndef GAME_RENDERING_CMESHTRIANGLE_H
#define GAME_RENDERING_CMESHTRIANGLE_H

#include "Game/Core/Memory.h"

// A triangle of a mesh. It keeps a copy of the name of its material.
struct cMeshTriangle
{
    cMeshTriangle() : m_MaterialName(0), Unknown04(0)
    {
        m_Vertices[0] = 0;
        m_Vertices[1] = 0;
        m_Vertices[2] = 0;
        m_Next = -1;
        Unknown18 = 0;
    }
    ~cMeshTriangle()
    {
        if (m_MaterialName)
            delete m_MaterialName;
        m_MaterialName = 0;
    }

    void SetMaterialName(const char* Name);

    char* m_MaterialName;               // 0x00
    int Unknown04;                      // 0x04
    int m_Vertices[3];                  // 0x08, indices into the mesh's vertices
    int m_Next;                         // 0x14, the next triangle of the material, -1 after the last
    int Unknown18;                      // 0x18
};

#endif // GAME_RENDERING_CMESHTRIANGLE_H
