#ifndef GAME_RENDERING_CMATERIALOVERRIDE_H
#define GAME_RENDERING_CMATERIALOVERRIDE_H

#include "Game/Core/cString.h"

class cMaterial;

// The material that a scene object shows in place of its own.
class cMaterialOverride
{
public:
    void Reset();
    void Acquire(const cString* Name, int Mode);

    char Unknown00[0x20];
    cMaterial* m_Material;              // 0x20
    char Unknown24[4];
    int m_Mode;                         // 0x28
};

#endif // GAME_RENDERING_CMATERIALOVERRIDE_H
