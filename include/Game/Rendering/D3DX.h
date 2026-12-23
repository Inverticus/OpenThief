#ifndef GAME_RENDERING_D3DX_H
#define GAME_RENDERING_D3DX_H

// The parts of Microsoft's d3dx8math.h and d3dx8tex.h that the game uses. D3DXMATRIX is FMatrix.

#include "Game/Core/Matrix.h"
#include "Game/Rendering/Direct3D8.h"

class IDirect3DSurface8;
struct tagPALETTEENTRY;
struct tagRECT;

// d3dx8math.inl's: the identity.
inline FMatrix* D3DXMatrixIdentity(FMatrix* Out)
{
    Out->M[0][1] = Out->M[0][2] = Out->M[0][3] = Out->M[1][0] = Out->M[1][2] = Out->M[1][3] = Out->M[2][0] =
        Out->M[2][1] = Out->M[2][3] = Out->M[3][0] = Out->M[3][1] = Out->M[3][2] = 0.0f;
    Out->M[0][0] = Out->M[1][1] = Out->M[2][2] = Out->M[3][3] = 1.0f;
    return Out;
}

extern "C" FMatrix* __stdcall D3DXMatrixMultiply(FMatrix* Out, const FMatrix* First, const FMatrix* Second);
extern "C" FMatrix* __stdcall D3DXMatrixPerspectiveFovLH(FMatrix* Out, float FieldOfViewY, float Aspect, float Near, float Far);

extern "C" FMatrix* __stdcall D3DXMatrixTranspose(FMatrix* Out, const FMatrix* Matrix);
extern "C" FMatrix* __stdcall D3DXMatrixLookAtLH(FMatrix* Out, const FVector* Eye, const FVector* At, const FVector* Up);
extern "C" FMatrix* __stdcall D3DXMatrixOrthoLH(FMatrix* Out, float Width, float Height, float Near, float Far);
extern "C" FMatrix* __stdcall D3DXMatrixTranslation(FMatrix* Out, float X, float Y, float Z);

enum { D3DX_FILTER_NONE = 1 };

// Textures from the bytes of a file.
extern "C" long __stdcall D3DXCreateTextureFromFileInMemoryEx(
    IDirect3DDevice8* Device, const void* Data, unsigned int Size, unsigned int Width, unsigned int Height,
    unsigned int MipLevels, unsigned long Usage, D3DFORMAT Format, D3DPOOL Pool, unsigned long Filter,
    unsigned long MipFilter, unsigned long ColorKey, void* Info, tagPALETTEENTRY* Palette, IDirect3DTexture8** Texture);
extern "C" long __stdcall D3DXCreateCubeTextureFromFileInMemoryEx(
    IDirect3DDevice8* Device, const void* Data, unsigned int Size, unsigned int EdgeLength, unsigned int MipLevels,
    unsigned long Usage, D3DFORMAT Format, D3DPOOL Pool, unsigned long Filter, unsigned long MipFilter,
    unsigned long ColorKey, void* Info, tagPALETTEENTRY* Palette, IDirect3DCubeTexture8** Texture);

extern "C" long __stdcall D3DXLoadSurfaceFromSurface(IDirect3DSurface8* Dest, const tagPALETTEENTRY* DestPalette,
                                                     const tagRECT* DestRect, IDirect3DSurface8* Source,
                                                     const tagPALETTEENTRY* SourcePalette, const tagRECT* SourceRect,
                                                     unsigned long Filter, unsigned long ColorKey);

#endif // GAME_RENDERING_D3DX_H
