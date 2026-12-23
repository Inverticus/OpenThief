#ifndef GAME_RENDERING_CMESHMATERIAL_H
#define GAME_RENDERING_CMESHMATERIAL_H

#include "Game/Core/Memory.h"

// A material of a mesh: its name, and the first of the triangles that have it.
struct cMeshMaterial
{
    cMeshMaterial() : m_FirstTriangle(-1), m_Name(0) {}
    ~cMeshMaterial()
    {
        if (m_Name)
            delete m_Name;
        m_Name = 0;
    }

    void SetName(const char* Name);

    int m_FirstTriangle;                // 0x00, -1 when it has none
    char* m_Name;                       // 0x04
};

#endif // GAME_RENDERING_CMESHMATERIAL_H
