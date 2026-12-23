#ifndef GAME_RENDERING_CRENDERTEXTURES_H
#define GAME_RENDERING_CRENDERTEXTURES_H

#include "Game/Core/cString.h"
#include "Game/Rendering/Direct3D8.h"

// The textures that the shaders of every scene share: a cube map that normalizes vectors and the fog's.
class cRenderTextures
{
public:
    cRenderTextures();
    void Release();
    bool LoadCubeTexture(const cString& Name); // as the cube map

    IDirect3DCubeTexture8* m_NormalizationCube; // 0x00, "Normalize.dds"
    IDirect3DTexture8* m_FogTexture;            // 0x04
    bool m_Loaded;                              // 0x08
};

extern cRenderTextures* DAT_10f340ac;   // both are the one instance
extern cRenderTextures* DAT_10f340b0;

#endif // GAME_RENDERING_CRENDERTEXTURES_H
