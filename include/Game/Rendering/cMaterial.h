#ifndef GAME_RENDERING_CMATERIAL_H
#define GAME_RENDERING_CMATERIAL_H

#include "Game/Core/cString.h"

// A material of the materials' library.
class cMaterial
{
public:
    char Unknown00[4];
    cString m_Name;                     // 0x04
};

#endif // GAME_RENDERING_CMATERIAL_H
