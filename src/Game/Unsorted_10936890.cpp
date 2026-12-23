// Game/Unsorted_10936890.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

// Game/IDirect3DDevice8.h copied whole, with slot 36 named for the call the function makes
#include "Core/VTable.h"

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
    UNKNOWN_VIRTUALS(32, 4);
    virtual long __stdcall Clear(unsigned long Count, const void* pRects, unsigned long Flags, unsigned long Color, float Z, unsigned long Stencil);
    virtual long __stdcall SetTransform(int State, const D3DXMATRIX* pMatrix);
    virtual int __stdcall Virtual38();
    virtual int __stdcall Virtual39();
    virtual long __stdcall SetViewport(const Struct_10924210* Viewport);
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

// The renderer keeps the pending clear flags at +0x6b4
class Class_10936890
{
public:
    char Unknown00[0x6B4];
    unsigned long Unknown6B4;

    void FUN_10936890(float Red, float Green, float Blue, float Alpha);
};

// One colour channel, scaled to 0..255 and kept to its low byte.
inline int Channel(float Value)
{
    return (int)(Value * 255.0f) & 0xff;
}

// FUNCTION: 0x10936890 ?FUN_10936890@Class_10936890@@QAEXMMMM@Z
void Class_10936890::FUN_10936890(float Red, float Green, float Blue, float Alpha)
{
    unsigned long Flags = Unknown6B4;
    if (Flags)
    {
        if (Flags == 7)
        {
            GDirect3DDevice8->Clear(0, 0, 7, ((((Channel(Red) | ((int)(Alpha * 255.0f) << 8)) << 8) | Channel(Green)) << 8) | Channel(Blue), 1.0f, 0);
            Unknown6B4 = 0;
        }
        else if (Flags == 1)
        {
            GDirect3DDevice8->Clear(0, 0, 1, ((((Channel(Red) | ((int)(Alpha * 255.0f) << 8)) << 8) | Channel(Green)) << 8) | Channel(Blue), 1.0f, 0);
            Unknown6B4 &= 0xFFFFFFFE;
        }
        else if (Flags == 6)
        {
            GDirect3DDevice8->Clear(0, 0, 6, 0, 1.0f, 0);
            Unknown6B4 &= 0xFFFFFFF9;
        }
        else if (Flags == 4)
        {
            GDirect3DDevice8->Clear(0, 0, 4, 0, 1.0f, 0);
            Unknown6B4 &= 0xFFFFFFFB;
        }
    }
}
