// Game/Unsorted_10955B20_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10955B20.h"

class IDirect3DBaseTexture8;

class IDirect3DIndexBuffer8;

class IDirect3DSurface8;

class IDirect3DTexture8;

class IDirect3DVertexBuffer8;

struct D3DXMATRIX;

struct Struct_10924210;

enum D3DPRIMITIVETYPE
{
    D3DPT_POINTLIST = 1,
    D3DPT_LINELIST = 2,
    D3DPT_LINESTRIP = 3,
    D3DPT_TRIANGLELIST = 4,
    D3DPT_TRIANGLESTRIP = 5,
    D3DPT_TRIANGLEFAN = 6
};

// Copied whole from include/Game/IDirect3DDevice8.h with slot 63 named SetTextureStageState.
class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual int __stdcall ShowCursor(int Show);
    UNKNOWN_VIRTUALS(13, 7);
    virtual long __stdcall CreateTexture(unsigned int Width, unsigned int Height, unsigned int Levels, unsigned long Usage, int Format, int Pool, IDirect3DTexture8** ppTexture);
    virtual int __stdcall Virtual21();
    virtual int __stdcall Virtual22();
    virtual long __stdcall CreateVertexBuffer(unsigned int Length, unsigned long Usage, unsigned long FVF, int Pool, IDirect3DVertexBuffer8** ppVertexBuffer);
    UNKNOWN_VIRTUALS(24, 3);
    virtual long __stdcall CreateImageSurface(unsigned int Width, unsigned int Height, int Format, IDirect3DSurface8** ppSurface);
    UNKNOWN_VIRTUALS(28, 3);
    virtual long __stdcall SetRenderTarget(IDirect3DSurface8* RenderTarget, IDirect3DSurface8* ZStencil);
    UNKNOWN_VIRTUALS(32, 5);
    virtual long __stdcall SetTransform(int State, const D3DXMATRIX* pMatrix);
    virtual int __stdcall Virtual38();
    virtual int __stdcall Virtual39();
    virtual int __stdcall SetViewport(const Struct_10924210* Viewport);
    UNKNOWN_VIRTUALS(41, 9);
    virtual long __stdcall SetRenderState(unsigned long State, unsigned long Value);
    UNKNOWN_VIRTUALS(51, 10);
    virtual long __stdcall SetTexture(unsigned long Stage, IDirect3DBaseTexture8* Texture);
    virtual long __stdcall Virtual62();
    virtual long __stdcall SetTextureStageState(unsigned long Stage, unsigned long Type, unsigned long Value);
    UNKNOWN_VIRTUALS(64, 6);
    virtual long __stdcall DrawPrimitive(D3DPRIMITIVETYPE PrimitiveType, unsigned int StartVertex, unsigned int PrimitiveCount);
    UNKNOWN_VIRTUALS(71, 5);
    virtual long __stdcall SetVertexShader(unsigned long Handle);
    virtual long __stdcall Virtual77();
    virtual int __stdcall Virtual78(int Handle);
    virtual long __stdcall SetVertexShaderConstant(unsigned long Register, const void* pConstantData, unsigned long ConstantCount);
    UNKNOWN_VIRTUALS(80, 3);
    virtual long __stdcall SetStreamSource(unsigned int StreamNumber, IDirect3DVertexBuffer8* StreamData, unsigned int Stride);
    virtual long __stdcall Virtual84();
    virtual long __stdcall SetIndices(IDirect3DIndexBuffer8* IndexData, unsigned int BaseVertexIndex);
    virtual long __stdcall Virtual86();
    virtual long __stdcall Virtual87();
    virtual long __stdcall SetPixelShader(unsigned long Handle);
    virtual int __stdcall Virtual89();
    virtual int __stdcall Virtual90(int Handle);
};

extern IDirect3DDevice8* GDirect3DDevice8;

extern int DAT_10efefb8;

// FUNCTION: 0x10955B20 ?ApplySamplerState@Class_10955B20@@QAEXH@Z
void Class_10955B20::ApplySamplerState(int A)
{
    if (A == -1)
        return;
    switch (m_AddressMode)
    {
    case 1:
        GDirect3DDevice8->SetTextureStageState(A, 0xd, 3);
        GDirect3DDevice8->SetTextureStageState(A, 0xe, 3);
        GDirect3DDevice8->SetRenderState(A + 0x80, 0);
        break;
    case 2:
        GDirect3DDevice8->SetTextureStageState(A, 0xd, 2);
        GDirect3DDevice8->SetTextureStageState(A, 0xe, 2);
        GDirect3DDevice8->SetRenderState(A + 0x80, 0);
        break;
    case 3:
        GDirect3DDevice8->SetTextureStageState(A, 0xd, 4);
        GDirect3DDevice8->SetTextureStageState(A, 0xe, 4);
        GDirect3DDevice8->SetRenderState(A + 0x80, 0);
        break;
    default:
        GDirect3DDevice8->SetTextureStageState(A, 0xd, 1);
        GDirect3DDevice8->SetTextureStageState(A, 0xe, 1);
        GDirect3DDevice8->SetRenderState(A + 0x80, 8);
        break;
    }
    if (m_MipFilter != 0)
    {
        GDirect3DDevice8->SetTextureStageState(A, 0x12, m_MipFilter);
        GDirect3DDevice8->SetTextureStageState(A, 0x10, DAT_10efefb8);
    }
    else
    {
        GDirect3DDevice8->SetTextureStageState(A, 0x12, 0);
        GDirect3DDevice8->SetTextureStageState(A, 0x10, 2);
    }
}
