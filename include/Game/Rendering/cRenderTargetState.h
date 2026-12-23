#ifndef GAME_RENDERING_CRENDERTARGETSTATE_H
#define GAME_RENDERING_CRENDERTARGETSTATE_H

#include "Game/Rendering/cRenderTarget.h"
#include "Game/Rendering/cScreenQuad.h"

class cCamera;
class cRenderTargetState;

extern cRenderTargetState* GRenderTargetStateInstance; // 0x10F3199C, while there is one

// Tells everyone where the only one is.
class cRenderTargetStateInstance
{
public:
    cRenderTargetStateInstance() { GRenderTargetStateInstance = (cRenderTargetState*)this; }
    ~cRenderTargetStateInstance() { GRenderTargetStateInstance = 0; }
};

// What the device draws into: the back buffer, or one of a few textures that are then drawn over the screen.
class cRenderTargetState : public cRenderTargetStateInstance
{
public:
    enum { TARGET_BackBuffer = -1, TARGET_Count = 3 };

    cRenderTargetState();
    ~cRenderTargetState();
    bool Initialize(IDirect3DDevice8* Device);
    void Release();
    void ReleaseSurfaces();             // before the device is reset
    void Refresh();                     // after it was

    void SetCamera(cCamera* Camera);
    void SetViewport(const D3DVIEWPORT8& Viewport); // also the state cache's

    bool SetTarget(int Target, bool Clear);
    void ApplyRenderTarget();           // back to the back buffer
    void SetTexture(int Stage, int Target); // reads from the target's texture

    void DrawTarget(int Target);        // over the whole viewport, its texture has to be set
    void DrawTexture(const cQuadTexture* Texture);

    // The first target shares the back buffer's depth buffer. It cannot when that has more than one sample.
    void SetMultiSample(int MultiSample);

    bool CreateFirstTarget();
    bool CreateTarget(unsigned long Surfaces, int Width, int Height, D3DFORMAT Format, cRenderTarget* Target);
    bool BindTarget(cRenderTarget* Target, bool Clear);

    bool m_Initialized;                 // 0x00
    IDirect3DDevice8* m_Device;         // 0x04
    IDirect3DSurface8* m_RenderTarget;  // 0x08, the back buffer
    IDirect3DSurface8* m_DepthStencil;  // 0x0C
    int Unknown10;                      // 0x10
    cCamera* m_Camera;                  // 0x14
    D3DVIEWPORT8 m_Viewport;            // 0x18
    cScreenQuad m_Quad;                 // 0x30
    cRenderTarget m_Targets[TARGET_Count]; // 0x48
    int m_Target;                       // 0xA8, the current one
};

extern cRenderTargetState* GRenderTargetState; // 0x10F319A0

#endif // GAME_RENDERING_CRENDERTARGETSTATE_H
