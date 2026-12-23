// Game/cD3DStateCache_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Struct_10924210.h"
#include "Game/Info_10952690.h"

struct D3DXMATRIX;

class IDirect3DBaseTexture8;

class IDirect3DIndexBuffer8;

class IDirect3DSurface8;

class IDirect3DTexture8;

class IDirect3DVertexBuffer8;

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
    virtual long __stdcall SetPixelShaderConstant(unsigned long Register, const void* pConstantData, unsigned long ConstantCount);
};

extern IDirect3DDevice8* GDirect3DDevice8;

class cD3DStateCache
{
public:
    void SetStreamSource(int A, int B);
    void SetIndices(int A, int B);
    void ClearTextures();
    void FUN_10937280(int A, Info_10952690* Info);
    void SetVertexShaderConstantScalar(int p1, int p2);
    void SetPixelShaderConstantScalar(int Index, int Value);
    void FUN_10936bf0(int A);

    char Pad01[0xb];
    char Pad81F[0x1];
    int m_VertexBuffer;
    int m_VertexStride;
    int m_IndexBuffer;
    int m_BaseVertexIndex;
    IDirect3DBaseTexture8* m_Textures[4];
    char Pad2C[0x600];
    Info_10952690 Unknown62C[8];
    unsigned long Unknown6AC;
    char Pad6B0[0x14C];
    Struct_10924210 Unknown7FC;
};

// FUNCTION: 0x10937280 ?FUN_10937280@cD3DStateCache@@QAEXHPAUInfo_10952690@@@Z
void cD3DStateCache::FUN_10937280(int Index, Info_10952690* Info)
{
    if (Unknown6AC)
    {
        Info_10952690* Current = &Unknown62C[Index];
        if (Current->Unknown00 != Info->Unknown00 || Current->Unknown04 != Info->Unknown04
            || Current->Unknown08 != Info->Unknown08 || Current->Unknown0C != Info->Unknown0C)
        {
            GDirect3DDevice8->SetPixelShaderConstant(Index, Info, 1);
            *Current = *Info;
        }
    }
}
