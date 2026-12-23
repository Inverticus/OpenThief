#include "Game/Rendering/cShaderSet11.h"
#include "Game/Rendering/RenderOptions.h"
#include "Game/Rendering/cMaterial.h"
#include "Game/Rendering/cSceneLight.h"

// Registers of the shaders.
enum { VERTEXCONSTANT_LightColor = 0x12, VERTEXCONSTANT_Fog = 0x1C };
enum { PIXELCONSTANT_Color = 0, PIXELCONSTANT_AlphaTest = 6 };

// A blended pass adds the material to the picture: DestBlend is what stays of the picture.
static __forceinline void SetBlending(D3DBLEND DestBlend)
{
    GDirect3DDevice8->SetRenderState(D3DRS_ZWRITEENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHABLENDENABLE, 1);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHATESTENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_SRCBLEND, D3DBLEND_ONE);
    GDirect3DDevice8->SetRenderState(D3DRS_DESTBLEND, DestBlend);
}

// FUNCTION: 0x10934E70
void cShaderSet11::SetFogShaders(bool Alpha, bool AlphaTest, float AlphaRef)
{
    cShaderConstant Constant;
    if (Alpha)
    {
        if (AlphaTest)
        {
            SetShaders(SHADER_FogAlphaTest);
            Constant.X = 0.0f;
            Constant.Y = 0.0f;
            Constant.Z = 0.0f;
            Constant.W = 0.5f / AlphaRef; // the shader compares with one half
            GD3DStateCache->SetPixelShaderConstant(PIXELCONSTANT_AlphaTest, &Constant);
        }
        else
        {
            SetShaders(SHADER_FogAlpha);
        }
    }
    else
    {
        SetShaders(SHADER_Fog);
    }

    Constant.W = 1.0f;
    Constant.X = (float)GFogRed * 0.00392;
    Constant.Y = (float)GFogGreen * 0.00392;
    Constant.Z = (float)GFogBlue * 0.00392;
    GD3DStateCache->SetPixelShaderConstant(PIXELCONSTANT_Color, &Constant);

    Constant.X = (float)GFogStart;
    Constant.Y = (float)GFogEnd;
    Constant.Z = 1.0f / (float)(GFogEnd - GFogStart);
    Constant.W = 0.5f;
    GD3DStateCache->SetVertexShaderConstant(VERTEXCONSTANT_Fog, &Constant.X);
}

// FUNCTION: 0x10934FE0
bool cShaderSet11::SetFogPass(cMaterial* Material, int Unknown)
{
    if (Material->m_Translucent)
        Material->m_Layers[cMaterial::LAYER_Diffuse].Apply(2, 0, true);
    return true;
}

// FUNCTION: 0x10935D10
void cShaderSet11::SetLightStates(cSceneLight* Light, cMaterial* Material)
{
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHABLENDENABLE, 1);
    GDirect3DDevice8->SetRenderState(D3DRS_SRCBLEND, D3DBLEND_ONE);
    GDirect3DDevice8->SetRenderState(D3DRS_DESTBLEND, D3DBLEND_ONE);
    GDirect3DDevice8->SetRenderState(D3DRS_ZWRITEENABLE, 0);
    SetLightConstants(Light, Material);
}

// FUNCTION: 0x10935D70
bool cShaderSet11::SetBlendedAmbientPass(cMaterial* Material, int Unknown)
{
    if (Material && !Material->m_Unlit && (Material->m_Passes & cMaterial::PASS_Ambient))
    {
        if (!m_Light)
        {
            SetShaders(SHADER_AmbientAlphaBlend);
            Material->SetColorConstant();
            Material->FUN_109526f0();
            Material->m_Layers[cMaterial::LAYER_Unknown6].Apply(0, 0, true);
            Material->m_Layers[cMaterial::LAYER_Diffuse].Apply(1, 0, true);
            SetBlending(D3DBLEND_INVSRCALPHA);
        }
        else
        {
            SetShaders(SHADER_VertAmbLightAlphaBlend);
            Material->SetColorConstant();
            Material->FUN_109526f0();
            Material->m_Layers[cMaterial::LAYER_Unknown6].Apply(0, 0, true);
            Material->m_Layers[cMaterial::LAYER_Diffuse].Apply(1, 0, true);
            SetBlending(D3DBLEND_ONE);
        }
        return true;
    }
    return false;
}

// FUNCTION: 0x10935F00
bool cShaderSet11::SetBlendedUnlitPass(cMaterial* Material, int Unknown)
{
    if (Material && Material->m_Unlit && (Material->m_Passes & cMaterial::PASS_Effect))
    {
        SetShaders(SHADER_AmbientAlphaBlend);
        Material->SetColorConstant();
        Material->FUN_109526f0();
        float White[4] = {1.0f, 1.0f, 1.0f, 1.0f};
        GD3DStateCache->SetVertexShaderConstant(VERTEXCONSTANT_LightColor, White);
        Material->m_Layers[cMaterial::LAYER_Unknown6].Apply(0, 0, true);
        Material->m_Layers[cMaterial::LAYER_Diffuse].Apply(1, 0, true);
        SetBlending(D3DBLEND_INVSRCALPHA);
        return true;
    }
    return false;
}

// FUNCTION: 0x10936180
cShaderSet11::~cShaderSet11()
{
    cShaderSet::Release();
}

// FUNCTION: 0x109361D0
bool cShaderSet11::SetLightPass(cMaterial* Material, int Unknown)
{
    if (Material && m_Light && !Material->m_Unlit)
    {
        int LightType = m_Light->m_Type;
        if (LightType != cSceneLight::TYPE_Unknown6 && (Material->m_Passes & cMaterial::PASS_Light))
        {
            ResetTextureStages();
            SetLightShaders(LightType, Material, Unknown);
            Material->FUN_109526d0();
            SetLightStates(m_Light, Material);
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10936240
bool cShaderSet11::SetSpecularPass(cMaterial* Material, int Unknown)
{
    if (Material && Material->HasLayer(cMaterial::LAYER_Specular) && (Material->m_Passes & cMaterial::PASS_Specular)
        && !Material->m_Unlit)
    {
        SetShaders(SHADER_Specular);
        Material->FUN_109526d0();
        Material->SetSpecularColorConstant();
        Material->SetSpecularStages();
        return true;
    }
    return false;
}
