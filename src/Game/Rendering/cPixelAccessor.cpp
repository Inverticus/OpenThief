#include "Game/Rendering/cPixelAccessor.h"

#include "Game/Rendering/Direct3D8.h"

// FUNCTION: 0x10928AA0
unsigned long NormalToColor(const FVector& Normal)
{
    FVector Scaled = (Normal + FVector(1.0f, 1.0f, 1.0f)) * 127.5f;
    unsigned long Color = 0xFFFFFFFF;
    Color = (Color << 8) | (BYTE)Scaled.X;
    Color = (Color << 8) | (BYTE)Scaled.Y;
    Color = (Color << 8) | (BYTE)Scaled.Z;
    return Color;
}

// FUNCTION: 0x10928B20
void cPixelAccessor::SetColor(const D3DLOCKED_RECT* Rect, int X, int Y, float R, float G, float B, float A)
{
}

// FUNCTION: 0x10929510
void cPixelAccessor::GetPixel(const D3DLOCKED_RECT* Rect, int X, int Y, unsigned long* Pixel)
{
    *Pixel = ((unsigned long*)((char*)Rect->pBits + Rect->Pitch * Y))[X];
}

// FUNCTION: 0x10929530
void cPixelAccessor::SetPixel(const D3DLOCKED_RECT* Rect, int X, int Y, unsigned long Pixel)
{
    ((unsigned long*)((char*)Rect->pBits + Rect->Pitch * Y))[X] = Pixel;
}

// FUNCTION: 0x109298C0
void cPixelAccessorARGB::GetLuminance(const D3DLOCKED_RECT* Rect, int X, int Y, float* Luminance)
{
    float R, G, B, A;
    GetColorAt(Rect, &R, &G, &B, &A, X, Y);
    *Luminance = R * 0.3f + G * 0.59f + B * 0.11f;
}

// FUNCTION: 0x10929920
void cPixelAccessorARGB::SetVector(const D3DLOCKED_RECT* Rect, int X, int Y, const FVector* Vector, float Alpha)
{
    FVector Scaled = (*Vector + FVector(1.0f, 1.0f, 1.0f)) * 127.5f;
    float ScaledAlpha = Alpha * 127.5f;
    SetPixel(Rect, X, Y,
             (((BYTE)ScaledAlpha << 8 | (BYTE)Scaled.X) << 8 | (BYTE)Scaled.Y) << 8 | (BYTE)Scaled.Z);
}

// FUNCTION: 0x109299D0
void cPixelAccessorARGB::GetVector(const D3DLOCKED_RECT* Rect, int X, int Y, FVector* Vector)
{
    unsigned long Pixel;
    GetPixel(Rect, X, Y, &Pixel);
    Vector->X = ((Pixel >> 16) & 0xFF) * (2.0f / 255.0f) - 1.0f;
    Vector->Y = ((Pixel >> 8) & 0xFF) * (2.0f / 255.0f) - 1.0f;
    Vector->Z = (Pixel & 0xFF) * (2.0f / 255.0f) - 1.0f;
}

// FUNCTION: 0x10929B10
void cPixelAccessorXRGB::GetLuminance(const D3DLOCKED_RECT* Rect, int X, int Y, float* Luminance)
{
    float R, G, B, A;
    GetColor(Rect, X, Y, &R, &G, &B, &A);
    *Luminance = R * 0.3f + G * 0.59f + B * 0.11f;
}

// FUNCTION: 0x10929B70
void cPixelAccessorXRGB::SetVector(const D3DLOCKED_RECT* Rect, int X, int Y, const FVector* Vector, float Alpha)
{
    FVector Scaled = (*Vector + FVector(1.0f, 1.0f, 1.0f)) * 127.5f;
    unsigned long Color = 0xFFFFFFFF;
    Color = (Color << 8) | (BYTE)Scaled.X;
    Color = (Color << 8) | (BYTE)Scaled.Y;
    Color = (Color << 8) | (BYTE)Scaled.Z;
    SetPixel(Rect, X, Y, Color);
}

// FUNCTION: 0x10929C10
void cPixelAccessorQWVU::SetVector(const D3DLOCKED_RECT* Rect, int X, int Y, const FVector* Vector, float Alpha)
{
    FVector Scaled = *Vector * 127.5f;
    float ScaledAlpha = Alpha * 127.5f;
    SetPixel(Rect, X, Y,
             (((BYTE)ScaledAlpha << 8 | (BYTE)Scaled.Z) << 8 | (BYTE)Scaled.Y) << 8 | (BYTE)Scaled.X);
}

// FUNCTION: 0x10929C90
void cPixelAccessorQWVU::GetVector(const D3DLOCKED_RECT* Rect, int X, int Y, FVector* Vector)
{
    unsigned long Pixel;
    GetPixel(Rect, X, Y, &Pixel);
    Vector->X = (signed char)Pixel * (2.0f / 255.0f);
    Vector->Y = (signed char)(Pixel >> 8) * (2.0f / 255.0f);
    Vector->Z = (signed char)(Pixel >> 16) * (2.0f / 255.0f);
}

// FUNCTION: 0x10929D60
void cPixelAccessorNVHS::GetVector(const D3DLOCKED_RECT* Rect, int X, int Y, FVector* Vector)
{
    unsigned long Pixel;
    GetPixel(Rect, X, Y, &Pixel);
    Vector->X = (unsigned short)(Pixel >> 16) * (1.0f / 32767.0f);
    Vector->Y = (unsigned short)Pixel * (1.0f / 32767.0f);
    Vector->Z = 1.0f / 32767.0f;
}
