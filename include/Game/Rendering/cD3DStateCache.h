#ifndef GAME_RENDERING_CD3DSTATECACHE_H
#define GAME_RENDERING_CD3DSTATECACHE_H

#include "Game/Rendering/Direct3D8.h"

class cCamera;
struct cQuadTexture;

// One register of a vertex or pixel shader.
struct cShaderConstant
{
    float X;
    float Y;
    float Z;
    float W;
};

// A pass of a frame together with how it tests depth.
struct cRenderPass
{
    int m_Pass;                         // 0x00, as SetPassStates() takes it
    char Unknown04;                     // 0x04
    bool m_ZEnable;                     // 0x05
    bool m_ZWrite;                      // 0x06
    int m_ZFunc;                        // 0x08, a D3DCMPFUNC
};

// Remembers what the device was last told, to skip what would change nothing. It also has the sets of
// render states that the passes of a frame start with.
class cD3DStateCache
{
public:
    enum { STAGE_None = -1, STAGE_Count = 4 };
    enum { VERTEXCONSTANT_Count = 96, PIXELCONSTANT_Count = 8 };
    // Where the vertex shaders expect their matrices, four registers each, transposed.
    enum { VERTEXCONSTANT_WorldViewProjection = 1, VERTEXCONSTANT_World = 12 };

    cD3DStateCache();
    bool OnDeviceCreated();
    void OnDeviceLost();

    // What the next ClearPending() has to clear, as D3DCLEAR flags.
    void RequestClear(unsigned long Flags);
    void ClearPending(float R, float G, float B, float A);

    void SetCamera(cCamera* Camera);    // its viewport and matrices, and the states a scene starts with
    void SetTransforms(FMatrix* Projection, FMatrix* View, FMatrix* World);
    void RestoreTransforms();           // the camera's viewport and matrices again
    void ApplyViewport();

    void SetStreamSource(IDirect3DVertexBuffer8* Buffer, unsigned int Stride);
    void SetIndices(IDirect3DIndexBuffer8* Buffer, unsigned int BaseVertexIndex);

    void SetVertexShader(unsigned int Shader); // the handle of one, or an FVF code
    void SetPixelShader(unsigned int Shader);
    void SetVertexShaderConstant(int Register, const float* Value);
    void SetVertexShaderConstant(int Register, float Value); // in all four components
    void SetPixelShaderConstant(int Register, const cShaderConstant* Value);
    void SetPixelShaderConstant(int Register, float Value);  // in all four components
    void ForgetShaders();               // and go back to the fixed function pipeline
    void ForgetPixelShaderConstants();

    inline void SetTexture(int Stage, IDirect3DBaseTexture8* Texture)
    {
        if (m_Textures[Stage] != Texture)
        {
            GDirect3DDevice8->SetTexture(Stage, Texture);
            m_Textures[Stage] = Texture;
        }
    }
    inline void ClearTextures()
    {
        for (int i = 0; i < STAGE_Count; i++)
        {
            m_Textures[i] = 0;
            if (GDirect3DDevice8)
                GDirect3DDevice8->SetTexture(i, 0);
        }
    }
    void ResetTextureStage(int Stage);
    void ResetTextureStages();
    void ResetMipmappedStages();        // the same with mipmaps, a level sharper than usual

    // How a stage samples outside the texture. STAGE_None does nothing.
    void SetAddressWrap(int Stage, bool Mipmaps);
    void SetAddressClamp(int Stage, bool Mipmaps);
    void SetAddressBorder(int Stage, bool Mipmaps);

    void SetTextureFactor(const float* Color);
    void SetConstantColor(float R, float G, float B, float A); // everything is drawn in it

    void ResetStates();                 // everything the device was left with, also the transforms
    void SetDefaultStates();
    void SetPassStates(int Pass);
    void SetPassStates(const cRenderPass* Pass); // and the depth test
    void ResetPassStates(int Pass);     // after the pass: what SetPassStates() changed
    // The states of each pass, by its number.
    void FUN_10938230();                // 1
    void FUN_10938330();                // 2
    void FUN_10938520();                // 3
    void FUN_109387c0();                // 4
    void FUN_109388c0();                // 5
    void FUN_10938a50();                // 6
    // To draw a texture over the whole viewport with cScreenQuad, and the camera's own again after it.
    void SetScreenQuadTransforms(cCamera* Camera, const cQuadTexture* Texture, int Unknown);
    void SetCameraTransforms(cCamera* Camera);
    void SetColorPassStates();          // writes colors, not depth
    void SetOverlayStates(bool Translucent); // flat pictures on top of everything

    unsigned long m_StateBlocks[3];     // 0x00
    IDirect3DVertexBuffer8* m_VertexBuffer; // 0x0C
    unsigned int m_VertexStride;        // 0x10
    IDirect3DIndexBuffer8* m_IndexBuffer; // 0x14
    unsigned int m_BaseVertexIndex;     // 0x18
    IDirect3DBaseTexture8* m_Textures[STAGE_Count]; // 0x1C
    cShaderConstant m_VertexConstants[VERTEXCONSTANT_Count]; // 0x2C
    cShaderConstant m_PixelConstants[PIXELCONSTANT_Count]; // 0x62C
    unsigned long m_PixelShader;        // 0x6AC
    unsigned long m_VertexShader;       // 0x6B0
    unsigned long m_PendingClear;       // 0x6B4
    D3DMATERIAL8 m_Material;            // 0x6B8, white
    FMatrix m_Identity;                 // 0x6FC
    FMatrix m_Projection;               // 0x73C
    FMatrix m_World;                    // 0x77C
    FMatrix m_View;                     // 0x7BC
    D3DVIEWPORT8 m_Viewport;            // 0x7FC
};

extern cD3DStateCache* GD3DStateCache;  // 0x10F31BE0

// The options MaxAnisotropy and MipFilter of the section Flesh. The second is what textures are magnified
// and minified with, a D3DTEXTUREFILTERTYPE.
extern int GMaxAnisotropy;              // 0x10EFEFB4
extern int GMipFilter;                  // 0x10EFEFB8

#endif // GAME_RENDERING_CD3DSTATECACHE_H
