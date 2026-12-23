#ifndef GAME_RENDERING_DIRECT3D_H
#define GAME_RENDERING_DIRECT3D_H

#include "Core/VTable.h"
#include "Game/Core/Matrix.h"

enum D3DRENDERSTATETYPE
{
    D3DRS_FILLMODE = 8
};

enum D3DFILLMODE
{
    D3DFILL_WIREFRAME = 2,
    D3DFILL_SOLID = 3
};

enum
{
    D3DCLEAR_TARGET = 1,
    D3DCLEAR_ZBUFFER = 2
};

struct D3DRECT;
struct RGNDATA;
struct tagRECT;

class IDirect3DTexture8
{
public:
    UNKNOWN_VIRTUALS(0, 2);
    virtual unsigned long __stdcall Release();
};

// Microsoft's Direct3D 8 device. Only what the clean files call has its name.
class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 15);
    virtual long __stdcall Present(const tagRECT* SourceRect, const tagRECT* DestRect, void* DestWindow,
                                   const RGNDATA* DirtyRegion);
    UNKNOWN_VIRTUALS(16, 20);
    virtual long __stdcall Clear(unsigned long Count, const D3DRECT* Rects, unsigned long Flags,
                                 unsigned long Color, float Z, unsigned long Stencil);
    UNKNOWN_VIRTUALS(37, 13);
    virtual long __stdcall SetRenderState(unsigned long State, unsigned long Value);
};

extern IDirect3DDevice8* GDirect3DDevice8;  // 0x10F2C8B8

// Remembers what the device was last told, to skip what would change nothing.
class cD3DStateCache
{
public:
    void SetDefaultStates();
    void SetConstantColor(float R, float G, float B, float A); // everything is drawn in it
};

extern cD3DStateCache* GD3DStateCache;      // 0x10F31BE0

void SetWorldTransform(FMatrix* Transform);

#endif // GAME_RENDERING_DIRECT3D_H
