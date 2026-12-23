#ifndef GAME_RENDERING_CTEXTURE_H
#define GAME_RENDERING_CTEXTURE_H

#include "Core/CoreClasses.h"
#include "Game/Core/cRect.h"

class IDirect3DTexture8;

// One of the textures of a material.
class cTexture
{
public:
    char Unknown00[0x18];
    int m_Width;                        // 0x18
    int m_Height;                       // 0x1C
    char Unknown20[0x10];
    IDirect3DTexture8* m_Texture;       // 0x30
};

void ReleaseTexture(cTexture* Texture); // counts its users down, and frees it with the last

// Draws into the texture itself: the area changes from the left color to the right one.
void FillTexture(cTexture* Texture, const cRect& Area, const FColor& Left, const FColor& Right);

#endif // GAME_RENDERING_CTEXTURE_H
