#ifndef GAME_RENDERING_CRENDERTARGET_H
#define GAME_RENDERING_CRENDERTARGET_H

#include "Game/Rendering/Direct3D8.h"

// A texture to draw into, with its depth buffer. cRenderTargetState::CreateTarget() makes the surfaces.
class cRenderTarget
{
public:
    // m_Surfaces: which of the three there are
    enum { SURFACE_Color = 1, SURFACE_DepthTexture = 2, SURFACE_Depth = 4 };

    cRenderTarget();
    ~cRenderTarget();

    // What to clear when it becomes the target. The size is the back buffer's until it has one.
    void Init(bool ClearColor, bool ClearDepth, unsigned long Color);

    unsigned long m_Surfaces;           // 0x00
    int m_Width;                        // 0x04
    int m_Height;                       // 0x08
    unsigned long m_Color;              // 0x0C, to clear it with
    bool m_ClearColor;                  // 0x10
    bool m_ClearDepth;                  // 0x11
    bool m_UsesDepth;                   // 0x12, without a depth buffer of its own the back buffer's
    IDirect3DTexture8* m_Texture;       // 0x14
    IDirect3DTexture8* m_DepthTexture;  // 0x18
    IDirect3DSurface8* m_DepthSurface;  // 0x1C
};

#endif // GAME_RENDERING_CRENDERTARGET_H
