#include "Game/Rendering/cShaderSet.h"

#include "Game/Core/FileReading.h"
#include "Game/Core/Memory.h"
#include "Game/Core/RotationMatrix.h"
#include "Game/Core/cResourceManager.h"
#include "Game/Rendering/D3DX.h"
#include "Game/Rendering/Direct3D.h"
#include "Game/Rendering/cSceneLight.h"
#include "Game/Rendering/cTexture.h"

// The vertex shader registers of a light's matrix.
const int LIGHT_MATRIX_CONSTANT = 22;
const int SECOND_LIGHT_MATRIX_CONSTANT = 29;

// FUNCTION: 0x1093F9F0
void cShaderSet::SetShadowShaders(cSceneLight* Light, int Unknown)
{
    int Type = Light->m_Type;
    if (Type != cSceneLight::TYPE_Omni && Type != cSceneLight::TYPE_Spot && Type != cSceneLight::TYPE_Directional)
    {
        GD3DStateCache->SetVertexShader(D3DFVF_XYZ);
        GD3DStateCache->SetPixelShader(0);
        return;
    }
    switch (Type)
    {
    case cSceneLight::TYPE_Omni:
        GD3DStateCache->SetVertexShader(m_VertexShaders[SHADER_OmniLightShadow]);
        GD3DStateCache->SetPixelShader(m_PixelShaders[SHADER_OmniLightShadow]);
        break;
    case cSceneLight::TYPE_Spot:
        GD3DStateCache->SetVertexShader(m_VertexShaders[SHADER_SpotLightShadow]);
        GD3DStateCache->SetPixelShader(m_PixelShaders[SHADER_SpotLightShadow]);
        break;
    case cSceneLight::TYPE_Directional:
        GD3DStateCache->SetVertexShader(m_VertexShaders[SHADER_DirLightShadow]);
        GD3DStateCache->SetPixelShader(m_PixelShaders[SHADER_DirLightShadow]);
        break;
    }
}

// FUNCTION: 0x1093FCD0
void cShaderSet::SendProjectionMatrix(cSceneLight* Light)
{
    FVector Translation(0.0f, 0.0f, 0.0f);
    FMatrix Rotation;
    D3DXMatrixIdentity(&Rotation);
    if (Light->m_HasAngularVelocity)
        BuildTransformMatrix(&Rotation, &Translation, &Light->m_Angles);
    FMatrix Matrix;
    D3DXMatrixIdentity(&Matrix);
    FMatrix Product;
    D3DXMatrixMultiply(&Product, &Light->m_ViewMatrix, &Light->m_ProjectionMatrix);
    FMatrix Turned;
    D3DXMatrixMultiply(&Turned, &Product, &Rotation);
    if (!Light->m_D3DTexture)
        D3DXMatrixMultiply(&Matrix, &Turned, &m_TextureMatrix);
    else
        D3DXMatrixMultiply(&Matrix, &Turned, &Light->m_TextureMatrix);
    D3DXMatrixTranspose(&Matrix, &Matrix);
    GDirect3DDevice8->SetVertexShaderConstant(LIGHT_MATRIX_CONSTANT, &Matrix, 4);
}

// FUNCTION: 0x1093FF60
void cShaderSet::BuildDirLightMatrices(cSceneLight* Light)
{
    FVector Direction(-Light->m_Transform.M[2][0], -Light->m_Transform.M[2][1], -Light->m_Transform.M[2][2]);
    FVector Position(Light->m_Transform.M[3][0], Light->m_Transform.M[3][1], Light->m_Transform.M[3][2]);
    float Size = Light->m_Radius * 2.0f;
    BuildViewMatrix(&Light->m_ViewMatrix, &Position, &Direction);
    D3DXMatrixOrthoLH(&Light->m_ProjectionMatrix, Size, Size, 1.0f, 50.0f);
}

// Maps what the projection gives, from -1 to 1, to texture coordinates, half a texel in.
// FUNCTION: 0x1093FFE0
void cShaderSet::BuildTextureMatrix(int Width, int Height, FMatrix* Out)
{
    float OffsetX = 0.5f + 0.5f / Width;
    float OffsetY = 0.5f + 0.5f / Height;
    FMatrix Matrix;
    Matrix.M[0][0] = 0.5f;
    Matrix.M[0][1] = 0.0f;
    Matrix.M[0][2] = 0.0f;
    Matrix.M[0][3] = 0.0f;
    Matrix.M[1][0] = 0.0f;
    Matrix.M[1][1] = -0.5f;
    Matrix.M[1][2] = 0.0f;
    Matrix.M[1][3] = 0.0f;
    Matrix.M[2][0] = 0.0f;
    Matrix.M[2][1] = 0.0f;
    Matrix.M[2][2] = 0.5f;
    Matrix.M[2][3] = 0.0f;
    Matrix.M[3][0] = OffsetX;
    Matrix.M[3][1] = OffsetY;
    Matrix.M[3][2] = 0.5f;
    Matrix.M[3][3] = 1.0f;
    *Out = Matrix;
}

// FUNCTION: 0x109400A0
void cShaderSet::UpdateTextureMatrix(cSceneLight* Light)
{
    if (Light->m_Texture)
    {
        BuildTextureMatrix((int)(float)Light->m_Texture->m_Width, (int)(float)Light->m_Texture->m_Height,
                           &Light->m_TextureMatrix);
    }
    else if (Light->m_D3DTexture)
    {
        D3DSURFACE_DESC Desc;
        memset(&Desc, 0, sizeof(Desc));
        Light->m_D3DTexture->GetLevelDesc(0, &Desc);
        BuildTextureMatrix((int)(float)Desc.Width, (int)(float)Desc.Height, &Light->m_TextureMatrix);
    }
    else
        Light->m_Changes |= cSceneLight::CHANGE_Unknown800;
}

// FUNCTION: 0x10940180
void cShaderSet::BuildLightMatrices(cSceneLight* Light)
{
    switch (Light->m_Type)
    {
    case cSceneLight::TYPE_Spot:
        BuildSpotLightMatrices(Light);
        break;
    case cSceneLight::TYPE_Directional:
        BuildDirLightMatrices(Light);
        break;
    }
}

// FUNCTION: 0x109401B0
void cShaderSet::SendLightMatrix(cSceneLight* Light, bool Second)
{
    FMatrix Matrix;
    D3DXMatrixIdentity(&Matrix);
    FMatrix Product;
    D3DXMatrixMultiply(&Product, &Light->m_ViewMatrix, &Light->m_ProjectionMatrix);
    D3DXMatrixMultiply(&Matrix, &Product, &m_TextureMatrix);
    D3DXMatrixTranspose(&Matrix, &Matrix);
    if (Second)
        GDirect3DDevice8->SetVertexShaderConstant(SECOND_LIGHT_MATRIX_CONSTANT, &Matrix, 4);
    else
        GDirect3DDevice8->SetVertexShaderConstant(LIGHT_MATRIX_CONSTANT, &Matrix, 4);
}

// FUNCTION: 0x109403A0
void cShaderSet::SetSpotLightTextures(cSceneLight* Light, bool DistanceFalloff)
{
    SendProjectionMatrix(Light);
    if (DistanceFalloff)
    {
        GD3DStateCache->SetAddressBorder(2, false);
        GDirect3DDevice8->SetTextureStageState(2, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE);
        GD3DStateCache->SetTexture(2, m_DistanceFalloffTexture);
    }
    GD3DStateCache->SetAddressBorder(3, false);
    GDirect3DDevice8->SetTextureStageState(3, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_COUNT4 | D3DTTFF_PROJECTED);
    if (Light->m_D3DTexture)
        GD3DStateCache->SetTexture(3, Light->m_D3DTexture);
    else
        GD3DStateCache->SetTexture(3, m_FalloffTexture);
}

// FUNCTION: 0x109405D0
void cShaderSet::SetProjLightTextures(cSceneLight* Light)
{
    SendProjectionMatrix(Light);
    GD3DStateCache->SetAddressBorder(2, false);
    GDirect3DDevice8->SetTextureStageState(2, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_COUNT2);
    if (Light->m_D3DTexture)
        GD3DStateCache->SetTexture(2, Light->m_D3DTexture);
    else
        GD3DStateCache->SetTexture(3, m_FalloffTexture);
}

// FUNCTION: 0x10940830
float cShaderSet::GetFalloff(float Strength)
{
    unsigned int Count = m_FalloffCount;
    if (Count <= 0)
        return Strength;
    unsigned int Last = Count - 1;
    unsigned int Index = (unsigned int)((float)Last * Strength);
    if (Index >= Count)
        Index = Last;
    return m_FalloffTable[Index];
}

// FUNCTION: 0x10940880
void cShaderSet::ResetTextureStages()
{
    for (int i = 0; i < 4; i++)
    {
        GD3DStateCache->SetTexture(i, 0);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_TEXCOORDINDEX, i);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_COLORARG1, D3DTA_TEXTURE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_COLOROP, D3DTOP_SELECTARG1);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_ALPHAARG1, D3DTA_TEXTURE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_ALPHAOP, D3DTOP_SELECTARG1);
    }
    float Value[4] = { 1.0f, 0.0f, 0.0f, 0.0f };
    GD3DStateCache->SetVertexShaderConstant(33, Value);
}

// FUNCTION: 0x10940B50
cShaderSet::cShaderSet()
{
    for (int i = 0; i < SHADER_Count; i++)
    {
        m_VertexShaders[i] = 0;
        m_PixelShaders[i] = 0;
        m_VertexShaderNames[i] = "";
        m_PixelShaderNames[i] = "";
    }
    m_FalloffTexture = 0;
    m_Falloff2dTexture = 0;
    m_DistanceFalloffTexture = 0;
    m_WhiteTexture = 0;
    m_Initialized = false;
    m_Light = 0;
    Unknown350 = 0;
    BuildTextureMatrix(256, 256, &m_TextureMatrix);
    m_FalloffTable = 0;
    m_FalloffCount = 0;
}

// FUNCTION: 0x10940C50
void cShaderSet::Release()
{
    m_Light = 0;
    if (m_FalloffTexture)
    {
        m_FalloffTexture->Release();
        m_FalloffTexture = 0;
    }
    if (m_Falloff2dTexture)
    {
        m_Falloff2dTexture->Release();
        m_Falloff2dTexture = 0;
    }
    if (m_DistanceFalloffTexture)
    {
        m_DistanceFalloffTexture->Release();
        m_DistanceFalloffTexture = 0;
    }
    if (m_WhiteTexture)
    {
        m_WhiteTexture->Release();
        m_WhiteTexture = 0;
    }
    for (int i = 0; i < SHADER_Count; i++)
    {
        if (m_VertexShaders[i])
            m_VertexShaders[i] = 0;
        if (m_PixelShaders[i])
            m_PixelShaders[i] = 0;
        m_VertexShaderNames[i] = "";
        m_PixelShaderNames[i] = "";
    }
    m_Initialized = false;
}

// FUNCTION: 0x10940D10
bool cShaderSet::LoadDistanceFalloffTexture(const cString& Name)
{
    void* Data;
    cString Path;
    int Size;
    long Result = 0;
    if (m_DistanceFalloffTexture)
    {
        m_DistanceFalloffTexture->Release();
        m_DistanceFalloffTexture = 0;
    }
    GetResourceManager()->FindFile(*Name, RESTYPE_Texture, &Path, 1);
    if (LocateFile(*Path, &Size, 0, 0))
    {
        Data = 0;
        ReadLocatedFile(&Data);
        if (Data)
        {
            EnterMemoryScope();
            Result = D3DXCreateTextureFromFileInMemoryEx(GDirect3DDevice8, Data, Size, -1, -1, 1, 0, D3DFMT_A8R8G8B8,
                GResourcePool, 1, 1, 0, 0, 0, &m_DistanceFalloffTexture);
            LeaveMemoryScope();
            FreeFileData(&Data);
        }
    }
    return Result == 0;
}

// FUNCTION: 0x10940E50
bool cShaderSet::LoadFalloffTexture(const cString& Name, IDirect3DTexture8** Texture)
{
    void* Data;
    cString Path;
    int Size;
    if (*Texture)
    {
        (*Texture)->Release();
        *Texture = 0;
    }
    GetResourceManager()->FindFile(*Name, RESTYPE_Texture, &Path, 1);
    int Opened = LocateFile(*Path, &Size, 0, 0);
    if (Opened)
    {
        Data = 0;
        ReadLocatedFile(&Data);
        if (Data)
        {
            EnterMemoryScope();
            long Result = D3DXCreateTextureFromFileInMemoryEx(GDirect3DDevice8, Data, Size, -1, -1, 1, 0,
                D3DFMT_A8R8G8B8, GResourcePool, 1, 1, 0, 0, 0, Texture);
            LeaveMemoryScope();
            FreeFileData(&Data);
            if (Result == 0)
            {
                D3DSURFACE_DESC Desc;
                memset(&Desc, 0, sizeof(Desc));
                (*Texture)->GetLevelDesc(0, &Desc);
                float Width = (float)Desc.Width;
                float Height = (float)Desc.Height;
                BuildTextureMatrix((int)Width, (int)Height, &m_TextureMatrix);
                BuildFalloffTable();
                return true;
            }
        }
    }
    return false;
}

// FUNCTION: 0x10941030
cShaderSet::~cShaderSet()
{
    Release();
}
