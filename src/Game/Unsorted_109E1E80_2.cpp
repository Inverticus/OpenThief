// Game/Unsorted_109E1E80_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

#include <math.h>

struct D3DXMATRIX;

class IDirect3DBaseTexture8;

class IDirect3DIndexBuffer8;

class IDirect3DSurface8;

class IDirect3DTexture8;

class IDirect3DVertexBuffer8;

struct Struct_10924210;

struct RECT;

struct RGNDATA;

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
    virtual long __stdcall Present(const RECT* SourceRect, const RECT* DestRect, void* DestWindowOverride, const RGNDATA* DirtyRegion);
    UNKNOWN_VIRTUALS(16, 4);
    virtual long __stdcall CreateTexture(unsigned int Width, unsigned int Height, unsigned int Levels, unsigned long Usage, int Format, int Pool, IDirect3DTexture8** ppTexture);
    virtual int __stdcall Virtual21();
    virtual int __stdcall Virtual22();
    virtual long __stdcall CreateVertexBuffer(unsigned int Length, unsigned long Usage, unsigned long FVF, int Pool, IDirect3DVertexBuffer8** ppVertexBuffer);
    UNKNOWN_VIRTUALS(24, 3);
    virtual long __stdcall CreateImageSurface(unsigned int Width, unsigned int Height, int Format, IDirect3DSurface8** ppSurface);
    UNKNOWN_VIRTUALS(28, 3);
    virtual long __stdcall SetRenderTarget(IDirect3DSurface8* RenderTarget, IDirect3DSurface8* ZStencil);
    UNKNOWN_VIRTUALS(32, 4);
    virtual long __stdcall Clear(unsigned long Count, const void* Rects, unsigned long Flags, unsigned long Color, float Z, unsigned long Stencil);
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

extern int DAT_10effbf8;

extern bool DAT_10ffc855;

extern bool DAT_10f35b24;

extern float DAT_10e49684;

extern float DAT_10eafbdc;

extern bool DAT_10f35b58;

extern int* DAT_10f35db4;

extern float DAT_10f35b20;

extern float DAT_10e49c68;

extern IDirect3DDevice8* DAT_10f35b0c;

void FUN_109e1410(float Value, bool Flag);

// FUNCTION: 0x109E1E80 ?DrawLoadingProgress@@YAXM_N@Z
void DrawLoadingProgress(float X, bool Force)
{
    if (DAT_10effbf8 != -1 && DAT_10ffc855 && DAT_10f35b24)
    {
        if (X > DAT_10e49684)
            X = DAT_10e49684;
        else if (X < DAT_10eafbdc)
            X = DAT_10eafbdc;
        if (X > 0.97 && !DAT_10f35b58)
            DAT_10f35b58 = true;
        int Lo = DAT_10f35db4[DAT_10effbf8];
        int Hi = DAT_10f35db4[DAT_10effbf8 + 1];
        float V = (float)(Hi - Lo) * X + (float)Lo;
        if (Force || fabs(V - DAT_10f35b20) > DAT_10e49c68)
        {
            DAT_10f35b20 = V;
            if (DAT_10f35b0c)
            {
                DAT_10f35b0c->Clear(0, 0, 3, 0, 1.0f, 0);
                FUN_109e1410(V, true);
                DAT_10f35b0c->Present(0, 0, 0, 0);
            }
        }
    }
}
