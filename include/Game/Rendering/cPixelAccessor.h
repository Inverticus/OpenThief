#ifndef GAME_RENDERING_CPIXELACCESSOR_H
#define GAME_RENDERING_CPIXELACCESSOR_H

#include "Core/Core.h"

struct D3DLOCKED_RECT;

// Reads and writes the pixels of a locked texture, 32 bits each. The derived classes know what the bits of
// their format mean: colors from 0 to 1, or a vector from -1 to 1. What a format does not have does nothing.
class cPixelAccessor
{
public:
    virtual void GetPixel(const D3DLOCKED_RECT* Rect, int X, int Y, unsigned long* Pixel);
    virtual void SetPixel(const D3DLOCKED_RECT* Rect, int X, int Y, unsigned long Pixel);
    virtual void GetColor(const D3DLOCKED_RECT* Rect, int X, int Y, float* R, float* G, float* B, float* A) {}
    virtual void SetColor(const D3DLOCKED_RECT* Rect, int X, int Y, float R, float G, float B, float A);
    virtual void GetLuminance(const D3DLOCKED_RECT* Rect, int X, int Y, float* Luminance) {}
    virtual void SetLuminance(const D3DLOCKED_RECT* Rect, int X, int Y, float Luminance) {}
    virtual void GetVector(const D3DLOCKED_RECT* Rect, int X, int Y, FVector* Vector) {}
    virtual void SetVector(const D3DLOCKED_RECT* Rect, int X, int Y, const FVector* Vector, float Alpha) {}
};

// D3DFMT_A8R8G8B8
class cPixelAccessorARGB : public cPixelAccessor
{
public:
    virtual void GetColor(const D3DLOCKED_RECT* Rect, int X, int Y, float* R, float* G, float* B, float* A);
    virtual void GetLuminance(const D3DLOCKED_RECT* Rect, int X, int Y, float* Luminance);
    virtual void GetVector(const D3DLOCKED_RECT* Rect, int X, int Y, FVector* Vector);
    virtual void SetVector(const D3DLOCKED_RECT* Rect, int X, int Y, const FVector* Vector, float Alpha);
    virtual void GetColorAt(const D3DLOCKED_RECT* Rect, float* R, float* G, float* B, float* A, int X, int Y);
};

// D3DFMT_X8R8G8B8
class cPixelAccessorXRGB : public cPixelAccessor
{
public:
    virtual void GetColor(const D3DLOCKED_RECT* Rect, int X, int Y, float* R, float* G, float* B, float* A);
    virtual void GetLuminance(const D3DLOCKED_RECT* Rect, int X, int Y, float* Luminance);
    virtual void GetVector(const D3DLOCKED_RECT* Rect, int X, int Y, FVector* Vector);
    virtual void SetVector(const D3DLOCKED_RECT* Rect, int X, int Y, const FVector* Vector, float Alpha);
};

// D3DFMT_Q8W8V8U8: a vector in signed bytes
class cPixelAccessorQWVU : public cPixelAccessor
{
public:
    virtual void GetVector(const D3DLOCKED_RECT* Rect, int X, int Y, FVector* Vector);
    virtual void SetVector(const D3DLOCKED_RECT* Rect, int X, int Y, const FVector* Vector, float Alpha);
};

// NVIDIA's own format NVHS: the X and Y of a vector in 16 bits each
class cPixelAccessorNVHS : public cPixelAccessor
{
public:
    virtual void GetVector(const D3DLOCKED_RECT* Rect, int X, int Y, FVector* Vector);
    virtual void SetVector(const D3DLOCKED_RECT* Rect, int X, int Y, const FVector* Vector, float Alpha);
};

unsigned long NormalToColor(const FVector& Normal); // as a pixel of X8R8G8B8

#endif // GAME_RENDERING_CPIXELACCESSOR_H
