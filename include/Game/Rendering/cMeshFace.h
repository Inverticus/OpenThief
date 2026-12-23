#ifndef GAME_RENDERING_CMESHFACE_H
#define GAME_RENDERING_CMESHFACE_H

#include "Core/CoreClasses.h"

// A triangle of a mesh by its corners, with its unit normal.
struct cMeshFace
{
    FVector m_Corners[3];               // 0x00
    FVector m_Normal;                   // 0x24
};

#endif // GAME_RENDERING_CMESHFACE_H
