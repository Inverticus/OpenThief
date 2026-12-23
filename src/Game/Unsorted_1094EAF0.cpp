// Game/Unsorted_1094EAF0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cD3DStateCache.h"

struct D3DXMATRIX;

class IDirect3DBaseTexture8;

class IDirect3DIndexBuffer8;

class IDirect3DSurface8;

class IDirect3DTexture8;

class IDirect3DVertexBuffer8;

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

// include/Game/IDirect3DDevice8.h copied here: that header gives slot 71 no
// parameters, and this function calls it with five.
class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual int __stdcall Virtual8();
    virtual int __stdcall Virtual9();
    virtual int __stdcall Virtual10();
    virtual int __stdcall Virtual11();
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
    virtual long __stdcall SetViewport(const Struct_10924210* Viewport);
    UNKNOWN_VIRTUALS(41, 9);
    virtual long __stdcall SetRenderState(unsigned long State, unsigned long Value);
    UNKNOWN_VIRTUALS(51, 10);
    virtual long __stdcall SetTexture(unsigned long Stage, IDirect3DBaseTexture8* Texture);
    UNKNOWN_VIRTUALS(62, 9);
    virtual long __stdcall DrawIndexedPrimitive(D3DPRIMITIVETYPE PrimitiveType, int BaseVertexIndex, int NumVertices, int MinVertexIndex, int PrimitiveCount);
    UNKNOWN_VIRTUALS(72, 4);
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

extern int DAT_10f2c720;

extern int DAT_10eff6c0;

extern int DAT_10eff6c4;

class Class_10942A30_Result
{
public:
    void FUN_10d3a1f0(int A, int B, int C);
};

Class_10942A30_Result* FUN_10d3a810();

// The object the renderer draws with: it prepares the geometry and gives
// the base vertex of the draw.
class Class_1094EC90_Unknown114
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8(int A);
    virtual int Virtual9();
};

// One entry of the draw list.
struct Struct_1094EC90_Unknown108
{
    char Unknown00[0x18];
    int Unknown18;
    char Unknown1C[4];
    int Unknown20;
    int Unknown24;
};

class Class_10E4AB88
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 4);
    virtual void FUN_1094ec90(int A);

    char Unknown04[0x104];
    Struct_1094EC90_Unknown108* Unknown108;
    int Unknown10C;
    int Unknown110;
    Class_1094EC90_Unknown114* Unknown114[18];
    int Unknown15C;
};

// FUNCTION: 0x1094EC90 ?FUN_1094ec90@Class_10E4AB88@@UAEXH@Z
void Class_10E4AB88::FUN_1094ec90(int A)
{
    if (!Unknown108[Unknown110].Unknown18 || !Unknown114[DAT_10f2c720])
        return;

    Unknown114[DAT_10f2c720]->Virtual8(0);
    Struct_1094EC90_Unknown108* e = &Unknown108[Unknown110];
    DAT_10f31be0->SetIndices(e->Unknown18, Unknown114[DAT_10f2c720]->Virtual9());

    GDirect3DDevice8->SetRenderState(0x16, 3);
    GDirect3DDevice8->SetRenderState(0x36, 4);

    if (Unknown15C)
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLESTRIP, 0, Unknown108[Unknown110].Unknown20, 0, Unknown108[Unknown110].Unknown24);
    else
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLELIST, 0, Unknown108[Unknown110].Unknown20, 0, Unknown108[Unknown110].Unknown24);

    FUN_10d3a810()->FUN_10d3a1f0(3, DAT_10eff6c0, Unknown108[Unknown110].Unknown24);
    FUN_10d3a810()->FUN_10d3a1f0(3, DAT_10eff6c4, Unknown108[Unknown110].Unknown24);

    GDirect3DDevice8->SetRenderState(0x16, 2);
    GDirect3DDevice8->SetRenderState(0x36, 5);

    if (Unknown15C)
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLESTRIP, 0, Unknown108[Unknown110].Unknown20, 0, Unknown108[Unknown110].Unknown24);
    else
        GDirect3DDevice8->DrawIndexedPrimitive(D3DPT_TRIANGLELIST, 0, Unknown108[Unknown110].Unknown20, 0, Unknown108[Unknown110].Unknown24);

    FUN_10d3a810()->FUN_10d3a1f0(3, DAT_10eff6c0, Unknown108[Unknown110].Unknown24);
    FUN_10d3a810()->FUN_10d3a1f0(3, DAT_10eff6c4, Unknown108[Unknown110].Unknown24);
}
