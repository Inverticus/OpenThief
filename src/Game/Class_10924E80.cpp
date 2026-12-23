// Game/Class_10924E80.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cIntArray.h"
#include "Game/Class_10936A40.h"
#include "Game/Struct_10924210.h"
#include "Game/Class_10924E80.h"
#include "Game/Class_10925410.h"
#include "Game/cD3DStateCache.h"

class IDirect3DBaseTexture8;

class IDirect3DIndexBuffer8;

class IDirect3DSurface8;

class IDirect3DTexture8;

class IDirect3DVertexBuffer8;

struct D3DXMATRIX;

enum D3DPRIMITIVETYPE
{
    D3DPT_POINTLIST = 1,
    D3DPT_LINELIST = 2,
    D3DPT_LINESTRIP = 3,
    D3DPT_TRIANGLELIST = 4,
    D3DPT_TRIANGLESTRIP = 5,
    D3DPT_TRIANGLEFAN = 6
};

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual int __stdcall ShowCursor(int Show);
    virtual int __stdcall Virtual13();
    virtual int __stdcall Virtual14();
    virtual long __stdcall Present(const void* SourceRect, const void* DestRect, void* DestWindowOverride, const void* DirtyRegion);
    UNKNOWN_VIRTUALS(16, 4);
    virtual long __stdcall CreateTexture(unsigned int Width, unsigned int Height, unsigned int Levels, unsigned long Usage, int Format, int Pool, IDirect3DTexture8** ppTexture);
    virtual int __stdcall Virtual21();
    virtual int __stdcall Virtual22();
    virtual long __stdcall CreateVertexBuffer(unsigned int Length, unsigned long Usage, unsigned long FVF, int Pool, IDirect3DVertexBuffer8** ppVertexBuffer);
    UNKNOWN_VIRTUALS(24, 3);
    virtual long __stdcall CreateImageSurface(unsigned int Width, unsigned int Height, int Format, IDirect3DSurface8** ppSurface);
    UNKNOWN_VIRTUALS(28, 3);
    virtual long __stdcall SetRenderTarget(IDirect3DSurface8* RenderTarget, IDirect3DSurface8* ZStencil);
    UNKNOWN_VIRTUALS(32, 3);
    virtual int __stdcall Virtual35();
    virtual int __stdcall Virtual36();
    virtual long __stdcall SetTransform(int State, const D3DXMATRIX* pMatrix);
    virtual int __stdcall Virtual38();
    virtual int __stdcall Virtual39();
    virtual int __stdcall SetViewport(const Struct_10924210* Viewport);
    UNKNOWN_VIRTUALS(41, 9);
    virtual long __stdcall SetRenderState(unsigned long State, unsigned long Value);
    UNKNOWN_VIRTUALS(51, 10);
    virtual long __stdcall SetTexture(unsigned long Stage, IDirect3DBaseTexture8* Texture);
    UNKNOWN_VIRTUALS(62, 8);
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

extern cD3DStateCache* DAT_10f31be0;

// FUNCTION: 0x10924E80 ?FUN_10924e80@Class_10924E80@@QAEXH@Z
void Class_10924E80::FUN_10924e80(int A)
{
    Unknown44++;
    DAT_10f31be0->ResetTextureStagesBiased();
    GDirect3DDevice8->SetRenderState(0x34, 0);
    GDirect3DDevice8->SetRenderState(0x1b, 0);
    GDirect3DDevice8->SetRenderState(0xf, 0);
    GDirect3DDevice8->SetRenderState(0x18, 0);
    GDirect3DDevice8->SetRenderState(0x13, 2);
    GDirect3DDevice8->SetRenderState(0x14, 1);
    GDirect3DDevice8->SetRenderState(0x7, 1);
    GDirect3DDevice8->SetRenderState(0xe, 0);
    GDirect3DDevice8->SetRenderState(0x17, 4);
    GDirect3DDevice8->SetRenderState(0x16, 3);
    GDirect3DDevice8->SetRenderState(0x8, 3);
    GDirect3DDevice8->SetRenderState(0x8d, 1);
    GDirect3DDevice8->SetRenderState(0x3c, 0);
    GDirect3DDevice8->SetRenderState(0xa8, 0xf);
    if (!(Unknown40 & 0x20))
    {
        GDirect3DDevice8->Virtual35();
        GDirect3DDevice8->Present(0, 0, 0, 0);
    }
}
