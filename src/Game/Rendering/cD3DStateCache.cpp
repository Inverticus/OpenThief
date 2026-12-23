#include "Game/Rendering/cD3DStateCache.h"

#include "Game/Rendering/D3DX.h"
#include "Game/Rendering/cCamera.h"
#include "Game/Rendering/cScreenQuad.h"
#include "Game/Rendering/cShaderSet.h"

// No shader constant ever has this value, so that the next one is always sent.
#define UNSET_CONSTANT -100.0f

const unsigned long LOD_BIAS_MINUS_ONE = 0xBF800000; // -1.0f, as SetTextureStageState takes it

enum { ALL_COLORS = D3DCOLORWRITEENABLE_RED | D3DCOLORWRITEENABLE_GREEN | D3DCOLORWRITEENABLE_BLUE };

// FUNCTION: 0x109367A0
void cD3DStateCache::ForgetPixelShaderConstants()
{
    float* Value = &m_PixelConstants[0].X;
    Value[31] = Value[30] = Value[29] = Value[28] = Value[27] = Value[26] = Value[25] = Value[24] =
    Value[23] = Value[22] = Value[21] = Value[20] = Value[19] = Value[18] = Value[17] = Value[16] =
    Value[15] = Value[14] = Value[13] = Value[12] = Value[11] = Value[10] = Value[9] = Value[8] =
    Value[7] = Value[6] = Value[5] = Value[4] = Value[3] = Value[2] = Value[1] = Value[0] = UNSET_CONSTANT;
}

// FUNCTION: 0x10936870
void cD3DStateCache::RequestClear(unsigned long Flags)
{
    m_PendingClear |= Flags;
}

// FUNCTION: 0x10936890
void cD3DStateCache::ClearPending(float R, float G, float B, float A)
{
    unsigned long Pending = m_PendingClear;
    if (Pending)
    {
        if (Pending == (D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL))
        {
            GDirect3DDevice8->Clear(0, 0, D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL,
                                    D3DCOLOR_COLORVALUE(R, G, B, A), 1.0f, 0);
            m_PendingClear = 0;
        }
        else if (Pending == D3DCLEAR_TARGET)
        {
            GDirect3DDevice8->Clear(0, 0, D3DCLEAR_TARGET, D3DCOLOR_COLORVALUE(R, G, B, A), 1.0f, 0);
            m_PendingClear &= ~D3DCLEAR_TARGET;
        }
        else if (Pending == (D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL))
        {
            GDirect3DDevice8->Clear(0, 0, D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL, 0, 1.0f, 0);
            m_PendingClear &= ~(D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL);
        }
        else if (Pending == D3DCLEAR_STENCIL)
        {
            GDirect3DDevice8->Clear(0, 0, D3DCLEAR_STENCIL, 0, 1.0f, 0);
            m_PendingClear &= ~D3DCLEAR_STENCIL;
        }
    }
}

// FUNCTION: 0x10936A40
void cD3DStateCache::ApplyViewport()
{
    GDirect3DDevice8->SetViewport(&m_Viewport);
}

// FUNCTION: 0x10936A60
void cD3DStateCache::ForgetShaders()
{
    cShaderConstant* Constant = m_VertexConstants;
    for (int i = 0; i < VERTEXCONSTANT_Count; i++)
    {
        Constant->X = UNSET_CONSTANT;
        Constant->Y = UNSET_CONSTANT;
        Constant->Z = UNSET_CONSTANT;
        Constant->W = UNSET_CONSTANT;
        Constant++;
    }
    ForgetPixelShaderConstants();
    if (GDirect3DDevice8)
    {
        GDirect3DDevice8->SetVertexShader(D3DFVF_XYZ);
        GDirect3DDevice8->SetPixelShader(0);
    }
    m_PixelShader = -1;
    m_VertexShader = -1;
}

// FUNCTION: 0x10936AC0
void cD3DStateCache::SetStreamSource(IDirect3DVertexBuffer8* Buffer, unsigned int Stride)
{
    if (Buffer)
    {
        if (Stride)
        {
            if (Buffer != m_VertexBuffer || Stride != m_VertexStride)
            {
                GDirect3DDevice8->SetStreamSource(0, Buffer, Stride);
                m_VertexBuffer = Buffer;
                m_VertexStride = Stride;
            }
        }
        else
        {
            m_VertexBuffer = 0;
            m_VertexStride = 0;
        }
    }
    else
    {
        m_VertexBuffer = 0;
        m_VertexStride = 0;
    }
}

// FUNCTION: 0x10936B20
void cD3DStateCache::SetIndices(IDirect3DIndexBuffer8* Buffer, unsigned int BaseVertexIndex)
{
    if (Buffer)
    {
        if (Buffer != m_IndexBuffer || BaseVertexIndex != m_BaseVertexIndex)
        {
            GDirect3DDevice8->SetIndices(Buffer, BaseVertexIndex);
            m_IndexBuffer = Buffer;
            m_BaseVertexIndex = BaseVertexIndex;
        }
    }
    else
        m_IndexBuffer = 0;
}

// FUNCTION: 0x10936CF0
void cD3DStateCache::ResetTextureStages()
{
    for (int i = 0; i < STAGE_Count; i++)
    {
        m_Textures[i] = 0;
        GDirect3DDevice8->SetTexture(i, 0);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_TEXCOORDINDEX, i);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_COLOROP, D3DTOP_DISABLE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_ALPHAOP, D3DTOP_DISABLE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_MIPFILTER, D3DTEXF_NONE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_MINFILTER, GMipFilter);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_MAGFILTER, GMipFilter);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_ADDRESSU, D3DTADDRESS_WRAP);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_ADDRESSV, D3DTADDRESS_WRAP);
        GDirect3DDevice8->SetRenderState(i + D3DRS_WRAP0, D3DWRAPCOORD_3);
    }
}

// How a stage blends the texture's levels, and what it shows between its texels.
__forceinline void SetFilters(int Stage, bool Mipmaps)
{
    if (Mipmaps)
    {
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_MIPFILTER, D3DTEXF_LINEAR);
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_MAGFILTER, GMipFilter);
    }
    else
    {
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_MIPFILTER, D3DTEXF_NONE);
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_MAGFILTER, D3DTEXF_LINEAR);
    }
}

// FUNCTION: 0x10936E00
void cD3DStateCache::SetAddressWrap(int Stage, bool Mipmaps)
{
    if (Stage != STAGE_None)
    {
        SetFilters(Stage, Mipmaps);
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_ADDRESSU, D3DTADDRESS_WRAP);
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_ADDRESSV, D3DTADDRESS_WRAP);
        GDirect3DDevice8->SetRenderState(Stage + D3DRS_WRAP0, D3DWRAPCOORD_3);
    }
}

// FUNCTION: 0x10936EB0
void cD3DStateCache::SetAddressClamp(int Stage, bool Mipmaps)
{
    if (Stage != STAGE_None)
    {
        SetFilters(Stage, Mipmaps);
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_ADDRESSU, D3DTADDRESS_CLAMP);
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_ADDRESSV, D3DTADDRESS_CLAMP);
        GDirect3DDevice8->SetRenderState(Stage + D3DRS_WRAP0, 0);
    }
}

// FUNCTION: 0x10936F60
void cD3DStateCache::SetAddressBorder(int Stage, bool Mipmaps)
{
    if (Stage != STAGE_None)
    {
        SetFilters(Stage, Mipmaps);
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_ADDRESSU, D3DTADDRESS_BORDER);
        GDirect3DDevice8->SetTextureStageState(Stage, D3DTSS_ADDRESSV, D3DTADDRESS_BORDER);
        GDirect3DDevice8->SetRenderState(Stage + D3DRS_WRAP0, 0);
    }
}

// FUNCTION: 0x10937010
void cD3DStateCache::ResetMipmappedStages()
{
    for (int i = 0; i < STAGE_Count; i++)
    {
        m_Textures[i] = 0;
        GDirect3DDevice8->SetTexture(i, 0);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_TEXCOORDINDEX, i);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_BORDERCOLOR, 0);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_COLOROP, D3DTOP_DISABLE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_ALPHAOP, D3DTOP_DISABLE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_MIPMAPLODBIAS, LOD_BIAS_MINUS_ONE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_MIPFILTER, D3DTEXF_LINEAR);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_MINFILTER, GMipFilter);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_MAGFILTER, GMipFilter);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_ADDRESSU, D3DTADDRESS_WRAP);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_ADDRESSV, D3DTADDRESS_WRAP);
        GDirect3DDevice8->SetRenderState(i + D3DRS_WRAP0, D3DWRAPCOORD_3);
    }
}

// FUNCTION: 0x10937140
void cD3DStateCache::SetVertexShaderConstant(int Register, const float* Value)
{
    if (m_VertexShader)
    {
        cShaderConstant* Current = &m_VertexConstants[Register];
        if (Current->X != Value[0] || Current->Y != Value[1] || Current->Z != Value[2] || Current->W != Value[3])
        {
            GDirect3DDevice8->SetVertexShaderConstant(Register, Value, 1);
            Current->X = Value[0];
            Current->Y = Value[1];
            Current->Z = Value[2];
            Current->W = Value[3];
        }
    }
}

// FUNCTION: 0x109371D0
void cD3DStateCache::SetVertexShaderConstant(int Register, float Value)
{
    if (m_VertexShader)
    {
        cShaderConstant All;
        All.X = Value;
        All.Y = Value;
        All.Z = Value;
        All.W = Value;
        cShaderConstant* Current = &m_VertexConstants[Register];
        if (Current->X != Value || Current->Y != Value || Current->Z != Value || Current->W != Value)
        {
            GDirect3DDevice8->SetVertexShaderConstant(Register, &All, 1);
            *Current = All;
        }
    }
}

// FUNCTION: 0x10937280
void cD3DStateCache::SetPixelShaderConstant(int Register, const cShaderConstant* Value)
{
    if (m_PixelShader)
    {
        cShaderConstant* Current = &m_PixelConstants[Register];
        if (Current->X != Value->X || Current->Y != Value->Y || Current->Z != Value->Z || Current->W != Value->W)
        {
            GDirect3DDevice8->SetPixelShaderConstant(Register, Value, 1);
            *Current = *Value;
        }
    }
}

// FUNCTION: 0x10937310
void cD3DStateCache::SetPixelShaderConstant(int Register, float Value)
{
    if (m_PixelShader)
    {
        cShaderConstant All;
        All.X = Value;
        All.Y = Value;
        All.Z = Value;
        All.W = Value;
        cShaderConstant* Current = &m_PixelConstants[Register];
        if (Current->X != Value || Current->Y != Value || Current->Z != Value || Current->W != Value)
        {
            GDirect3DDevice8->SetPixelShaderConstant(Register, &All, 1);
            *Current = All;
        }
    }
}

// FUNCTION: 0x109373D0
void cD3DStateCache::SetVertexShader(unsigned int Shader)
{
    if (Shader && m_VertexShader != Shader)
    {
        GDirect3DDevice8->SetVertexShader(Shader);
        m_VertexShader = Shader;
    }
}

// FUNCTION: 0x10937400
void cD3DStateCache::SetPixelShader(unsigned int Shader)
{
    if (m_PixelShader != Shader)
    {
        GDirect3DDevice8->SetPixelShader(Shader);
        m_PixelShader = Shader;
    }
}

// FUNCTION: 0x10937430
void cD3DStateCache::SetTransforms(FMatrix* Projection, FMatrix* View, FMatrix* World)
{
    FMatrix Transposed = *World;
    GDirect3DDevice8->SetTransform(D3DTS_PROJECTION, Projection);
    GDirect3DDevice8->SetTransform(D3DTS_VIEW, View);
    GDirect3DDevice8->SetTransform(D3DTS_WORLD, World);
    FMatrix WorldView;
    FMatrix WorldViewProjection;
    D3DXMatrixMultiply(&WorldView, &Transposed, View);
    D3DXMatrixMultiply(&WorldViewProjection, &WorldView, Projection);
    D3DXMatrixTranspose(&WorldViewProjection, &WorldViewProjection);
    GDirect3DDevice8->SetVertexShaderConstant(VERTEXCONSTANT_WorldViewProjection, &WorldViewProjection, 4);
    D3DXMatrixTranspose(&Transposed, &Transposed);
    GDirect3DDevice8->SetVertexShaderConstant(VERTEXCONSTANT_World, &Transposed, 4);
}

// FUNCTION: 0x10937690
bool cD3DStateCache::OnDeviceCreated()
{
    for (int i = 0; i < STAGE_Count; i++)
    {
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_TEXCOORDINDEX, i);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE);
        GDirect3DDevice8->SetTextureStageState(i, D3DTSS_MAXANISOTROPY, 4);
    }
    ForgetShaders();
    ClearTextures();
    m_VertexBuffer = 0;
    m_VertexStride = 0;
    m_IndexBuffer = 0;
    m_PendingClear = D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL;
    return true;
}

// FUNCTION: 0x10937730
void cD3DStateCache::OnDeviceLost()
{
    ForgetShaders();
    ClearTextures();
    m_VertexBuffer = 0;
    m_VertexStride = 0;
    m_IndexBuffer = 0;
    m_PendingClear = D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL;
    for (int i = 0; i < 3; i++)
    {
        if (GDirect3DDevice8 && m_StateBlocks[i])
            GDirect3DDevice8->DeleteStateBlock(m_StateBlocks[i]);
        m_StateBlocks[i] = 0;
    }
}

// FUNCTION: 0x10937790
void cD3DStateCache::RestoreTransforms()
{
    GDirect3DDevice8->SetViewport(&m_Viewport);
    SetTransforms(&m_Projection, &m_View, &m_World);
}

// FUNCTION: 0x10938000
void cD3DStateCache::SetDefaultStates()
{
    GDirect3DDevice8->SetTransform(D3DTS_WORLD, &m_Identity);
    if (m_VertexShader != D3DFVF_XYZ)
    {
        GDirect3DDevice8->SetVertexShader(D3DFVF_XYZ);
        m_VertexShader = D3DFVF_XYZ;
    }
    if (m_PixelShader)
    {
        GDirect3DDevice8->SetPixelShader(0);
        m_PixelShader = 0;
    }
    GDirect3DDevice8->SetRenderState(D3DRS_STENCILENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHABLENDENABLE, 1);
    GDirect3DDevice8->SetRenderState(D3DRS_SRCBLEND, D3DBLEND_SRCALPHA);
    GDirect3DDevice8->SetRenderState(D3DRS_DESTBLEND, D3DBLEND_INVSRCALPHA);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHATESTENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ZENABLE, 1);
    GDirect3DDevice8->SetRenderState(D3DRS_ZWRITEENABLE, 1);
    GDirect3DDevice8->SetRenderState(D3DRS_ZFUNC, D3DCMP_LESSEQUAL);
    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, D3DCULL_CCW);
    GDirect3DDevice8->SetRenderState(D3DRS_SHADEMODE, D3DSHADE_GOURAUD);
    GDirect3DDevice8->SetRenderState(D3DRS_DITHERENABLE, 1);
    GDirect3DDevice8->SetRenderState(D3DRS_LIGHTING, 0);
}

// FUNCTION: 0x109389B0
void cD3DStateCache::SetColorPassStates()
{
    ResetTextureStages();
    GDirect3DDevice8->SetRenderState(D3DRS_STENCILENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHABLENDENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHATESTENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHAREF, 4);
    GDirect3DDevice8->SetRenderState(D3DRS_ZWRITEENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, D3DCULL_CCW);
    GDirect3DDevice8->SetRenderState(D3DRS_LIGHTING, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_COLORWRITEENABLE, ALL_COLORS);
}

// FUNCTION: 0x10938B30
void cD3DStateCache::SetOverlayStates(bool Translucent)
{
    ResetTextureStages();
    GDirect3DDevice8->SetRenderState(D3DRS_STENCILENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ZENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, D3DCULL_NONE);
    GDirect3DDevice8->SetRenderState(D3DRS_LIGHTING, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_COLORVERTEX, 1);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_TEXCOORDINDEX, 0);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_ADDRESSU, D3DTADDRESS_CLAMP);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_ADDRESSV, D3DTADDRESS_CLAMP);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_COLORARG2, D3DTA_DIFFUSE);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_MODULATE);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_MINFILTER, D3DTEXF_LINEAR);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_MAGFILTER, D3DTEXF_LINEAR);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_MIPFILTER, D3DTEXF_LINEAR);
    GDirect3DDevice8->SetTextureStageState(1, D3DTSS_COLOROP, D3DTOP_DISABLE);
    GDirect3DDevice8->SetTextureStageState(1, D3DTSS_ALPHAOP, D3DTOP_DISABLE);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_TEXTURE);
    GDirect3DDevice8->SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_DIFFUSE);
    if (Translucent)
    {
        GDirect3DDevice8->SetRenderState(D3DRS_ALPHABLENDENABLE, 1);
        GDirect3DDevice8->SetRenderState(D3DRS_SRCBLEND, D3DBLEND_SRCALPHA);
        GDirect3DDevice8->SetRenderState(D3DRS_DESTBLEND, D3DBLEND_INVSRCALPHA);
        GDirect3DDevice8->SetRenderState(D3DRS_ALPHATESTENABLE, 1);
        GDirect3DDevice8->SetRenderState(D3DRS_ALPHAREF, 1);
        GDirect3DDevice8->SetRenderState(D3DRS_ALPHAFUNC, D3DCMP_GREATER);
        GDirect3DDevice8->SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_MODULATE);
        GDirect3DDevice8->SetRenderState(D3DRS_COLORWRITEENABLE, ALL_COLORS | D3DCOLORWRITEENABLE_ALPHA);
    }
    else
    {
        GDirect3DDevice8->SetRenderState(D3DRS_ALPHATESTENABLE, 0);
        GDirect3DDevice8->SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_SELECTARG2);
        GDirect3DDevice8->SetRenderState(D3DRS_COLORWRITEENABLE, ALL_COLORS);
    }
    GDirect3DDevice8->SetMaterial(&m_Material);
}

// FUNCTION: 0x10938DA0
void cD3DStateCache::SetScreenQuadTransforms(cCamera* Camera, const cQuadTexture* Texture, int Unknown)
{
    FVector Eye(0.0f, 0.0f, -5.0f);
    FVector At(0.0f, 0.0f, 0.0f);
    FVector Up(0.0f, 1.0f, 0.0f);
    FMatrix View;
    FMatrix Projection;
    FMatrix ViewProjection;
    D3DXMatrixLookAtLH(&View, &Eye, &At, &Up);
    D3DXMatrixOrthoLH(&Projection, 4.0f, 4.0f, 0.2f, 20.0f);
    D3DXMatrixMultiply(&ViewProjection, &View, &Projection);
    FMatrix Translation;
    D3DXMatrixTranslation(&Translation, Texture->Unknown08 + 1.0f, Texture->Unknown0C + 1.0f, 1.0f);
    SetTransforms(&Projection, &m_Identity, &m_Identity);
    FMatrix WorldViewProjection;
    D3DXMatrixMultiply(&WorldViewProjection, &Translation, &ViewProjection);
    D3DXMatrixTranspose(&WorldViewProjection, &WorldViewProjection);
    GDirect3DDevice8->SetVertexShaderConstant(VERTEXCONSTANT_WorldViewProjection, &WorldViewProjection, 4);
}

// FUNCTION: 0x10938EE0
void cD3DStateCache::SetCameraTransforms(cCamera* Camera)
{
    SetTransforms(Camera->GetProjection(), Camera->GetView(), &m_Identity);
}

// FUNCTION: 0x10938F10
void cD3DStateCache::SetPassStates(int Pass)
{
    if (GShaderSet)
        GShaderSet->m_Light = 0;
    switch (Pass)
    {
    case 1:
        FUN_10938230();
        break;
    case 2:
        FUN_10938330();
        break;
    case 3:
        FUN_10938520();
        break;
    case 4:
        FUN_109387c0();
        break;
    case 5:
        FUN_109388c0();
        break;
    case 6:
        FUN_10938a50();
        break;
    }
}

// FUNCTION: 0x10938F80
void cD3DStateCache::SetPassStates(const cRenderPass* Pass)
{
    SetPassStates(Pass->m_Pass);
    GDirect3DDevice8->SetRenderState(D3DRS_ZENABLE, Pass->m_ZEnable);
    if (Pass->m_ZEnable)
    {
        GDirect3DDevice8->SetRenderState(D3DRS_ZWRITEENABLE, Pass->m_ZWrite);
        GDirect3DDevice8->SetRenderState(D3DRS_ZFUNC, Pass->m_ZFunc);
    }
}

// FUNCTION: 0x1091EF90 ?ClearTextures@cD3DStateCache@@QAEXXZ
