#include "Game/Core/Config.h"
#include "Game/Core/Memory.h"
#include "Game/Rendering/cBinkMovie.h"

extern "C" __declspec(dllimport) void __stdcall _RADSetMemory(void*(__stdcall* Allocate)(unsigned int),
                                                              void(__stdcall* Free)(void*));

extern int RADMemoryUsers;              // 0x10F35DB8

void __stdcall FreeRADMemory(void* Block);

// FUNCTION: 0x109E2970
void* __stdcall AllocateRADMemory(unsigned int Size)
{
    return GetAllocator()->Allocate(Size, 0, 0, 0, 0);
}

// FUNCTION: 0x109E2990
void InitRADMemory()
{
    if (RADMemoryUsers++ == 0)
        _RADSetMemory(AllocateRADMemory, FreeRADMemory);
}

// FUNCTION: 0x109E29C0
void AdvanceMovie()
{
    if (GPlayingMovie)
        GPlayingMovie->DecodeFrame();
}

// FUNCTION: 0x109E29D0
void ReleaseRADMemory()
{
    if (--RADMemoryUsers == 0)
        _RADSetMemory(0, 0);
}

// FUNCTION: 0x109E29F0
void ComputeMovieVolume(float Fraction, int* Volume)
{
    float Max;
    float Min;
    Config::Instance()->GetFloat("Movies", "MinVolume", &Min, 0);
    Config::Instance()->GetFloat("Movies", "MaxVolume", &Max, 0);
    *Volume = (int)(((Max - Min) * Fraction + Min) * 32768.0f);
}
