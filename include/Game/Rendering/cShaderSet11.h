#ifndef GAME_RENDERING_CSHADERSET11_H
#define GAME_RENDERING_CSHADERSET11_H

#include "Game/Rendering/cD3DStateCache.h"
#include "Game/Rendering/cShaderSet.h"

// The shaders for pixel shaders 1.1, the names end in 11. The game has no other set.
class cShaderSet11 : public cShaderSet
{
public:
    virtual ~cShaderSet11();
    virtual bool Initialize();
    virtual void Release() {}           // Direct3D keeps the textures when the device is lost
    virtual bool SetAmbientPass(cMaterial* Material, int Unknown);
    virtual bool SetLightPass(cMaterial* Material, int Unknown);
    virtual bool SetSpecularPass(cMaterial* Material, int Unknown);
    virtual bool SetFogPass(cMaterial* Material, int Unknown);
    virtual bool SetBlendedAmbientPass(cMaterial* Material, int Unknown);
    virtual bool SetBlendedUnlitPass(cMaterial* Material, int Unknown);
    virtual bool SetBlendedLightPass(cMaterial* Material, int Unknown);
    virtual bool SetBlendedFogPass(cMaterial* Material, int Unknown) { return SetFogPass(Material, Unknown); }
    virtual void SetFogShaders(bool Alpha, bool AlphaTest, float AlphaRef);
    virtual void SendLight();
    virtual void Virtual13() {}

    // For SetLightPass(): the shaders and textures, then the blending, then the light's constants.
    void SetLightShaders(int LightType, cMaterial* Material, int Unknown);
    void SetLightStates(cSceneLight* Light, cMaterial* Material);
    void SetLightConstants(cSceneLight* Light, cMaterial* Material);
    void SetBlendedLightConstants(cSceneLight* Light, cMaterial* Material); // for SetBlendedLightPass()

private:
    __forceinline void SetShaders(EShader Shader)
    {
        GD3DStateCache->SetVertexShader(m_VertexShaders[Shader]);
        GD3DStateCache->SetPixelShader(m_PixelShaders[Shader]);
    }
};

#endif // GAME_RENDERING_CSHADERSET11_H
