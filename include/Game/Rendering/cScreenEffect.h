#ifndef GAME_RENDERING_CSCREENEFFECT_H
#define GAME_RENDERING_CSCREENEFFECT_H

#include "Game/Core/cString.h"

class cCamera;
class cOverlayParameters;
class cTexture;

// Something done to the whole picture once the scene is drawn, with shaders and textures of its own.
// cRenderer has a list of them; the overlays of the camera are the only ones.
class cScreenEffect
{
public:
    enum { TEXTURE_Count = 4 };

    cScreenEffect();
    virtual ~cScreenEffect();
    virtual void SetDefaults(cOverlayParameters* Parameters) = 0; // names the shaders it is made for
    virtual void SetParameters(const cOverlayParameters* Parameters) = 0;
    virtual void BeginFrame(float DeltaTime) = 0; // the scene is drawn into a texture from here on
    virtual void BeginScene() = 0;      // narrows the view if the effect has a field of view
    virtual void Draw(cCamera* Camera, int Unknown) = 0;
    virtual void EndDraw() = 0;
    virtual void EndFrame() = 0;        // the view is the camera's own again

    cString m_VertexShaderName;         // 0x04
    cString m_PixelShaderName;          // 0x08
    int m_VertexShader;                 // 0x0C
    int m_PixelShader;                  // 0x10
    cTexture* m_Textures[TEXTURE_Count]; // 0x14
    float m_Color[4];                   // 0x24, white
    float m_FOV;                        // 0x34, 0: the camera's own
    float m_DeltaTime;                  // 0x38, of the frame that is drawn
    bool m_IsShown;                     // 0x3C
    bool Unknown3D;                     // 0x3D
    float Unknown40[TEXTURE_Count][16]; // how each of the textures moves
    float Unknown140[4];                // 0x140, 0, 0, 1 and 1 at first
    bool m_DrawsPicture;                // 0x150, it puts the scene on the screen itself
};

#endif // GAME_RENDERING_CSCREENEFFECT_H
