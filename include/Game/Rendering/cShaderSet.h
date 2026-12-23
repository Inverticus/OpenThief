#ifndef GAME_RENDERING_CSHADERSET_H
#define GAME_RENDERING_CSHADERSET_H

#include "Game/Core/cString.h"
#include "Game/Rendering/Direct3D8.h"

class cMaterial;
class cSceneLight;

// The shaders of the renderer's passes, a vertex and a pixel shader for each combination of light and
// material. It makes the device ready to draw a material in a pass. A derived class has the shaders for
// one version of pixel shaders.
class cShaderSet
{
public:
    // The indices of the shaders. A name tells the light, then what the material adds to its color.
    enum EShader
    {
        SHADER_DirLight = 0,
        SHADER_DirLightAlpha = 1,
        SHADER_DirLightSpec = 2,
        SHADER_DirLightNormal = 3,
        SHADER_DirLightNormalAlpha = 4,
        SHADER_DirLightNormalSpec = 5,
        SHADER_OmniLight = 6,
        SHADER_OmniLightAlpha = 7,
        SHADER_OmniLightSpec = 8,
        SHADER_OmniLightNormal = 9,
        SHADER_OmniLightNormalAlpha = 10,
        SHADER_OmniLightNormalSpec = 11,
        SHADER_SpotLight = 12,
        SHADER_SpotLightAlpha = 13,
        SHADER_SpotLightSpec = 14,
        SHADER_SpotLightNormal = 15,
        SHADER_SpotLightNormalAlpha = 16,
        SHADER_SpotLightNormalSpec = 17,
        SHADER_ProjLight = 18,
        SHADER_ProjLightAlpha = 19,
        SHADER_Specular = 20,
        SHADER_Ambient = 21,
        SHADER_AmbientNormal = 22,
        SHADER_VertAmbLight = 23,       // VertAmb: with an ambient light, the ones before have none
        SHADER_VertAmbLightNormal = 24,
        SHADER_AmbientSpec = 25,
        SHADER_AmbientNormalSpec = 26,
        SHADER_VertAmbLightSpec = 27,
        SHADER_VertAmbLightNormalSpec = 28,
        SHADER_Fog = 32,
        SHADER_FogAlpha = 33,
        SHADER_FogAlphaTest = 34,
        SHADER_AmbientAlphaBlend = 35,  // AlphaBlend: for translucent materials
        SHADER_VertAmbLightAlphaBlend = 36,
        SHADER_OmniLightAlphaBlend = 37,
        SHADER_SpotLightAlphaBlend = 38,
        SHADER_DirLightAlphaBlend = 39,
        SHADER_OmniLightAlphaDistAtten = 40,
        SHADER_SpotLightAlphaDistAtten = 41,
        SHADER_DirLightAlphaDistAtten = 42,
        SHADER_OmniLightShadow = 44,
        SHADER_SpotLightShadow = 45,
        SHADER_DirLightShadow = 46,
        SHADER_Count = 47
    };

    cShaderSet();
    virtual ~cShaderSet();
    virtual bool Initialize();          // loads the textures and fills in the names of the shaders
    virtual void Release();             // the textures, and it forgets the shaders

    // Each makes the device ready for a material in one of the renderer's passes, and answers false if the
    // material is not drawn in it. The blended ones are for what is drawn after everything opaque.
    virtual bool SetAmbientPass(cMaterial* Material, int Unknown) = 0;
    virtual bool SetLightPass(cMaterial* Material, int Unknown) = 0;
    virtual bool SetSpecularPass(cMaterial* Material, int Unknown) = 0;
    virtual bool SetFogPass(cMaterial* Material, int Unknown) = 0;
    virtual bool SetBlendedAmbientPass(cMaterial* Material, int Unknown) = 0;
    virtual bool SetBlendedUnlitPass(cMaterial* Material, int Unknown) = 0;
    virtual bool SetBlendedLightPass(cMaterial* Material, int Unknown) = 0;
    virtual bool SetBlendedFogPass(cMaterial* Material, int Unknown) = 0;

    // The shaders of the fog pass. With Alpha they read the material's alpha, and with AlphaTest too it cuts
    // holes below AlphaRef, which is from 0 to 1.
    virtual void SetFogShaders(bool Alpha, bool AlphaTest, float AlphaRef) = 0;
    virtual void SendLight() = 0;       // m_Light to the vertex shader
    virtual void Virtual13() = 0;

    bool LoadShaders();                 // the ones that have a name
    void ResetTextureStages();
    float GetFalloff(float Strength);   // from a light's linear falloff, 1 where it is the strongest, to the real one
    void BuildTextureMatrix(int Width, int Height, FMatrix* Out);
    void UpdateTextureMatrix(cSceneLight* Light); // for the size of its texture
    // The view and projection of the texture a light projects; only spot and directional lights have them.
    void BuildLightMatrices(cSceneLight* Light);
    void BuildSpotLightMatrices(cSceneLight* Light);
    void BuildDirLightMatrices(cSceneLight* Light);

    // For what casts no shadow of the light's type, no shaders at all.
    void SetShadowShaders(cSceneLight* Light, int Unknown);
    // The matrices the vertex shaders take a light's textures with.
    void SendProjectionMatrix(cSceneLight* Light);          // the texture it projects, turned by its angles
    void SendLightMatrix(cSceneLight* Light, bool Second);  // into the second registers
    void SetProjLightTextures(cSceneLight* Light);
    bool LoadDistanceFalloffTexture(const cString& Name);
    // Into one of the falloff textures, and builds m_TextureMatrix for its size.
    bool LoadFalloffTexture(const cString& Name, IDirect3DTexture8** Texture);
    void BuildFalloffTable();           // from a row of m_FalloffTexture

    // The textures that a light of the type is drawn with: how it fades, and the one it projects.
    void SetOmniLightTextures(cSceneLight* Light);
    void SetSpotLightTextures(cSceneLight* Light, bool DistanceFalloff);
    void SetDirLightTextures(cSceneLight* Light, bool Unknown);

    bool m_Initialized;                 // 0x04
    cString m_VertexShaderNames[SHADER_Count]; // 0x08
    unsigned long m_VertexShaders[SHADER_Count]; // 0xC4, handles, 0 for none
    cString m_PixelShaderNames[SHADER_Count]; // 0x180
    unsigned long m_PixelShaders[SHADER_Count]; // 0x23C
    int m_MaterialKind;                 // 0x2F8, of the last material a light was drawn on
    cSceneLight* m_Light;               // 0x2FC, the one that is drawn, 0 for none
    IDirect3DTexture8* m_FalloffTexture; // 0x300, Atten
    IDirect3DTexture8* m_Falloff2dTexture; // 0x304, attenuate2d
    IDirect3DTexture8* m_DistanceFalloffTexture; // 0x308, DistAtten
    IDirect3DTexture8* m_WhiteTexture;  // 0x30C, one white pixel
    FMatrix m_TextureMatrix;            // 0x310
    void* Unknown350;                   // 0x350, the renderer's
    float* m_FalloffTable;              // 0x354
    unsigned int m_FalloffCount;        // 0x358
};

extern cShaderSet* GShaderSet;          // 0x10F2C8E4, of the device

#endif // GAME_RENDERING_CSHADERSET_H
