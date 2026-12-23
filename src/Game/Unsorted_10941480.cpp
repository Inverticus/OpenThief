// Game/Unsorted_10941480.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10941480.h"

struct D3DXMATRIX;

class IDirect3DBaseTexture8;

class IDirect3DIndexBuffer8;

class IDirect3DSurface8;

class IDirect3DTexture8;

class IDirect3DVertexBuffer8;

struct Struct_10924210;

// The global's class as this function sees it: its texture slots sit at 0x1C.
class cD3DStateCache
{
public:
    void SetVertexShader(unsigned long Value);
    void FUN_10937400(unsigned long Value);
    void SetTexture(unsigned long Stage, IDirect3DBaseTexture8* Texture);

    char Unknown00[0x1C];
    IDirect3DBaseTexture8* m_Textures[4];
};

enum D3DPRIMITIVETYPE
{
    D3DPT_POINTLIST = 1,
    D3DPT_LINELIST = 2,
    D3DPT_LINESTRIP = 3,
    D3DPT_TRIANGLELIST = 4,
    D3DPT_TRIANGLESTRIP = 5,
    D3DPT_TRIANGLEFAN = 6
};

// Game/IDirect3DDevice8.h copied whole, slot 71 given its real method.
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
    virtual long __stdcall DrawIndexedPrimitive(D3DPRIMITIVETYPE PrimitiveType, unsigned int MinIndex, unsigned int NumVertices, unsigned int StartIndex, unsigned int PrimitiveCount);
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

// Class_10941480_Unknown00: the object Unknown00 points to; its texture is at 0x30.
class Class_10941480_Unknown00
{
public:
    char Unknown00[0x30];
    IDirect3DBaseTexture8* Unknown30;
};

extern cD3DStateCache* DAT_10f31be0;

extern IDirect3DDevice8* GDirect3DDevice8;

void SetStreamAndIndices(int A, int B, int C);

// FUNCTION: 0x10941480 ?Draw@Class_10941480@@QAEXXZ
void Class_10941480::Draw()
{
    if (m_PrimitiveCount > 0 && Unknown08)
    {
        if (Unknown00)
            DAT_10f31be0->SetTexture(0, Unknown00->Unknown30);
        else
        {
            IDirect3DBaseTexture8** Slot = &DAT_10f31be0->m_Textures[0];
            if (*Slot)
            {
                GDirect3DDevice8->SetTexture(0, 0);
                *Slot = 0;
            }
        }
        DAT_10f31be0->SetVertexShader(0x144);
        DAT_10f31be0->FUN_10937400(0);
        if (Unknown06)
        {
            int Texture = Unknown08[Unknown05];
            if (Texture)
            {
                if (Unknown14)
                {
                    SetStreamAndIndices(Texture, 0x1c, Unknown14);
                    GDirect3DDevice8->DrawIndexedPrimitive((D3DPRIMITIVETYPE)m_PrimitiveType, 0, m_VertexCount, 0, m_PrimitiveCount);
                    return;
                }
                SetStreamAndIndices(Texture, 0x1c, 0);
                if (m_PrimitiveType == 4)
                    GDirect3DDevice8->DrawPrimitive(D3DPT_TRIANGLELIST, 0, m_PrimitiveCount);
            }
        }
    }
}
