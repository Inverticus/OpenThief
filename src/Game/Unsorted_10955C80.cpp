// Game/Unsorted_10955C80.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_1095B040.h"
#include "Game/Class_1095B070.h"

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

// Game/IDirect3DDevice8.h copied whole, with slot 63 named for the call the function makes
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

// The global's array sits at +0x1c here (as Class_109373D0's Unknown1C does in 0x10940880), not where
// Game/cD3DStateCache.h puts it
class cD3DStateCache
{
public:
    char Pad00[0x1c];
    IDirect3DBaseTexture8* m_Textures[4];
};

extern cD3DStateCache* DAT_10f31be0;

class Class_10955C80_Unknown18
{
public:
    char Pad00[0x30];
    IDirect3DBaseTexture8* Unknown30;
};

class Class_10955B20
{
public:
    void ApplySamplerState(int A);
};

// Game/Class_10955C80.h copied whole, with its base and the member the function calls added
class Class_10955C80 : public Class_10955B20
{
public:
    void ApplyStage(int A, bool B);

    char Unknown00[4];
    int m_Stage;
    char Unknown08[4];
    bool m_Enabled;
    char Unknown0D[0xb];
    Class_10955C80_Unknown18* Unknown18;
    Class_1095B040* Unknown1C;
    unsigned long m_ColorArg1;
    unsigned long m_ColorArg2;
    unsigned long m_ColorOp;
    unsigned long m_AlphaArg1;
    unsigned long m_AlphaArg2;
    unsigned long m_AlphaOp;
};

// FUNCTION: 0x10955C80 ?ApplyStage@Class_10955C80@@QAEXH_N@Z
void Class_10955C80::ApplyStage(int A, bool B)
{
    if (Unknown1C)
    {
        Unknown1C->UpdateTime(A);
        Unknown18 = (Class_10955C80_Unknown18*)((Class_1095B070*)Unknown1C)->PickEntry();
    }
    if (m_Enabled && m_Stage != -1)
    {
        IDirect3DBaseTexture8* Texture = Unknown18->Unknown30;
        IDirect3DBaseTexture8** Slot = &DAT_10f31be0->m_Textures[m_Stage];
        if (*Slot != Texture)
        {
            GDirect3DDevice8->SetTexture(m_Stage, Texture);
            *Slot = Texture;
        }
        ApplySamplerState(m_Stage);
        GDirect3DDevice8->SetTextureStageState(m_Stage, 24, 0);
        GDirect3DDevice8->SetTextureStageState(m_Stage, 2, m_ColorArg1);
        GDirect3DDevice8->SetTextureStageState(m_Stage, 3, m_ColorArg2);
        GDirect3DDevice8->SetTextureStageState(m_Stage, 1, m_ColorOp);
        if (B)
        {
            GDirect3DDevice8->SetTextureStageState(m_Stage, 5, m_AlphaArg1);
            GDirect3DDevice8->SetTextureStageState(m_Stage, 6, m_AlphaArg2);
            GDirect3DDevice8->SetTextureStageState(m_Stage, 4, m_AlphaOp);
        }
    }
}
