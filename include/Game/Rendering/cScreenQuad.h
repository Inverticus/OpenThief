#ifndef GAME_RENDERING_CSCREENQUAD_H
#define GAME_RENDERING_CSCREENQUAD_H

#include "Game/Rendering/Direct3D8.h"

class cCamera;

// The texture to draw.
struct cQuadTexture
{
    int m_Width;                        // 0x00, in texels
    int m_Height;                       // 0x04
    float Unknown08;                    // 0x08, both are always 1
    float Unknown0C;                    // 0x0C
};

// Draws the texture that the device has over the whole viewport.
class cScreenQuad
{
public:
    cScreenQuad();
    ~cScreenQuad();

    bool Init(int A);                   // does nothing in the game
    void Draw(cCamera* Camera, const cQuadTexture* Texture, int C);

    bool Unknown00;                     // 0x00
    IDirect3DVertexBuffer8* m_VertexBuffer; // 0x04
    IDirect3DBaseTexture8* Unknown08[4]; // 0x08
};

#endif // GAME_RENDERING_CSCREENQUAD_H
