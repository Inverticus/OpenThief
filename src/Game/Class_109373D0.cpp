// Game/Class_109373D0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_109373D0.h"

class IDirect3DBaseTexture8;

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 50);
    virtual long __stdcall SetRenderState(unsigned long State, unsigned long Value);
    UNKNOWN_VIRTUALS(51, 10);
    virtual long __stdcall SetTexture(unsigned long Stage, IDirect3DBaseTexture8* Texture);
    virtual int __stdcall Virtual62();
    virtual long __stdcall SetTextureStageState(unsigned long Stage, unsigned long Type, unsigned long Value);
};

extern IDirect3DDevice8* GDirect3DDevice8;

extern int DAT_10efefb8;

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

// FUNCTION: 0x10936CF0 ?ResetTextureStages@Class_109373D0@@QAEXXZ
void Class_109373D0::ResetTextureStages()
{
    for (int i = 0; i < 4; i++)
    {
        m_StageTextures[i] = 0;
        GDirect3DDevice8->SetTexture(i, 0);
        GDirect3DDevice8->SetTextureStageState(i, 11, i);
        GDirect3DDevice8->SetTextureStageState(i, 24, 0);
        GDirect3DDevice8->SetTextureStageState(i, 1, 1);
        GDirect3DDevice8->SetTextureStageState(i, 4, 1);
        GDirect3DDevice8->SetTextureStageState(i, 18, 0);
        GDirect3DDevice8->SetTextureStageState(i, 17, DAT_10efefb8);
        GDirect3DDevice8->SetTextureStageState(i, 16, DAT_10efefb8);
        GDirect3DDevice8->SetTextureStageState(i, 13, 1);
        GDirect3DDevice8->SetTextureStageState(i, 14, 1);
        GDirect3DDevice8->SetRenderState(i + 0x80, 8);
    }
}

// FUNCTION: 0x10937010 ?ResetTextureStagesBiased@Class_109373D0@@QAEXXZ
void Class_109373D0::ResetTextureStagesBiased()
{
    for (int i = 0; i < 4; i++)
    {
        m_StageTextures[i] = 0;
        GDirect3DDevice8->SetTexture(i, 0);
        GDirect3DDevice8->SetTextureStageState(i, 11, i);
        GDirect3DDevice8->SetTextureStageState(i, 24, 0);
        GDirect3DDevice8->SetTextureStageState(i, 15, 0);
        GDirect3DDevice8->SetTextureStageState(i, 1, 1);
        GDirect3DDevice8->SetTextureStageState(i, 4, 1);
        GDirect3DDevice8->SetTextureStageState(i, 19, 0xbf800000);
        GDirect3DDevice8->SetTextureStageState(i, 18, 2);
        GDirect3DDevice8->SetTextureStageState(i, 17, DAT_10efefb8);
        GDirect3DDevice8->SetTextureStageState(i, 16, DAT_10efefb8);
        GDirect3DDevice8->SetTextureStageState(i, 13, 1);
        GDirect3DDevice8->SetTextureStageState(i, 14, 1);
        GDirect3DDevice8->SetRenderState(i + 0x80, 8);
    }
}
