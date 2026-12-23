#ifndef GAME_RENDERING_BINK_H
#define GAME_RENDERING_BINK_H

// The part of RAD's bink.h that the game uses, with the names it has there.

struct BINK
{
    unsigned long Width;
    unsigned long Height;
};

typedef BINK* HBINK;

#define BINKCOPYALL 0x80000000L         // the whole picture, not only what changed
#define BINKSURFACE32A 5                // 32 bits with alpha

extern "C" __declspec(dllimport) int __stdcall BinkWait(HBINK Bink); // 0 when the next frame is due
extern "C" __declspec(dllimport) int __stdcall BinkDoFrame(HBINK Bink);
extern "C" __declspec(dllimport) void __stdcall BinkNextFrame(HBINK Bink);
extern "C" __declspec(dllimport) int __stdcall BinkCopyToBuffer(HBINK Bink, void* Dest, int DestPitch,
                                                                unsigned long DestHeight, unsigned long DestX,
                                                                unsigned long DestY, unsigned long Flags);

#endif // GAME_RENDERING_BINK_H
