// Game/Unsorted_1094E4D0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_1094E530.h"

// Declarations first.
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

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual int __stdcall Virtual6();
    virtual int __stdcall Virtual7();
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
    virtual long __stdcall CreateIndexBuffer(unsigned int Length, unsigned long Usage, int Format, int Pool, IDirect3DIndexBuffer8** ppIndexBuffer);
    virtual int __stdcall Virtual25();
    virtual int __stdcall Virtual26();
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

extern int DAT_10efefbc;

Class_10905A90_Member* GetAllocator();

struct Struct_1094E530
{
    int Unknown00;
    int Unknown04;
    IDirect3DIndexBuffer8* Unknown08;
};

struct Struct_1094E530_Slot
{
    Struct_1094E530* Entries;
    char Unknown04[0x24];
};

class Class_1094E530_Unknown108
{
public:
    char Unknown00[0x10];
    Struct_1094E530_Slot Slots[1];
};

extern int DAT_10f2c720;

class Class_1094E4D0_Unknown0E8
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual int Virtual6(int A, int B, int* C);
};

struct Struct_1094E4D0
{
    int Unknown00;
    char Unknown04[0x24];
};

class Class_1094E4D0
{
public:
    int FUN_1094e4d0(int A);

    char Unknown00[0xE8];
    Class_1094E4D0_Unknown0E8* Unknown0E8[1];
    char Unknown0EC[0x1C];
    Struct_1094E4D0* Unknown108;
    int Unknown10C;
    int Unknown110;
};

// FUNCTION: 0x1094E4D0 ?FUN_1094e4d0@Class_1094E4D0@@QAEHH@Z
int Class_1094E4D0::FUN_1094e4d0(int A)
{
    int Result = 0;
    if (Unknown0E8[DAT_10f2c720])
    {
        int Handle = Unknown108[Unknown110].Unknown00;
        if (Unknown0E8[DAT_10f2c720]->Virtual6(0, Handle, &Result) < 0)
            return 0;
    }
    return Result;
}

// FUNCTION: 0x1094E530 ?FUN_1094e530@Class_1094E530@@QAE_NHHHH@Z
bool Class_1094E530::FUN_1094e530(int A, int B, int C, int D)
{
    Struct_1094E530* Entry = &Unknown108->Slots[A].Entries[B];
    Entry->Unknown00 = D;
    Entry->Unknown04 = C;
    GetAllocator()->Virtual8(0, 0);
    if (GDirect3DDevice8->CreateIndexBuffer(D * 2, 8, 0x65, DAT_10efefbc, &Entry->Unknown08) < 0)
    {
        Entry->Unknown00 = 0;
        Entry->Unknown04 = 0;
        GetAllocator()->Virtual9();
        return false;
    }
    GetAllocator()->Virtual9();
    Unknown160 += D * 2;
    return true;
}
