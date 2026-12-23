// Game/Unsorted_10928B30.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

extern "C" __declspec(dllimport) int __stdcall BinkWait(void* Bink);

extern "C" __declspec(dllimport) void __stdcall BinkDoFrame(void* Bink);

extern "C" __declspec(dllimport) void __stdcall BinkNextFrame(void* Bink);

extern "C" __declspec(dllimport) void __stdcall BinkCopyToBuffer(void* Bink, void* Dest, int DestPitch, int DestHeight, int DestX, int DestY, int Flags);

class Class_10928B50_Unknown30
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual int __stdcall Virtual16(void* A, void* B, int C, int D);
    virtual int __stdcall Virtual17(void* A);
};

class Class_10928B50_Unknown34
{
public:
    char Unknown00[4];
    int Unknown04;
};

struct Struct_10928B50_Locked
{
    int Unknown00;
    void* Unknown04;
};

struct Struct_10928B50
{
    char Unknown00[0x30];
    Class_10928B50_Unknown30* Unknown30;
    Class_10928B50_Unknown34* Unknown34;
};

// FUNCTION: 0x10928B50 ?AdvanceVideo@@YAXPAUStruct_10928B50@@@Z
void AdvanceVideo(Struct_10928B50* A)
{
    Class_10928B50_Unknown34* Bink = A->Unknown34;
    if (Bink)
    {
        if (BinkWait(Bink) == 0)
        {
            BinkDoFrame(Bink);
            Class_10928B50_Unknown30* Surface = A->Unknown30;
            Struct_10928B50_Locked Locked;
            Surface->Virtual16(0, &Locked, 0, 0x2000);
            BinkCopyToBuffer(Bink, Locked.Unknown04, Locked.Unknown00, Bink->Unknown04, 0, 0, 0x80000005);
            Surface->Virtual17(0);
            BinkNextFrame(Bink);
        }
    }
}
