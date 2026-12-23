#ifndef GAME_RENDERING_CMATERIALOVERRIDE_H
#define GAME_RENDERING_CMATERIALOVERRIDE_H

#include "Game/Core/cString.h"

class cMaterial;

// The material that a scene object shows in place of its own.
class cMaterialOverride
{
public:
    enum { FLAG_Translucent = 0x400 };  // m_Flags: the object is not opaque

    void Reset();
    void Acquire(const cString* Name, int Mode);
    void ScrollTextures(float DeltaTime);

    char Unknown00[4];
    int m_Flags;                        // 0x04
    char Unknown08[0x18];
    cMaterial* m_Material;              // 0x20
    char Unknown24[4];
    int m_Mode;                         // 0x28
};

#endif // GAME_RENDERING_CMATERIALOVERRIDE_H
