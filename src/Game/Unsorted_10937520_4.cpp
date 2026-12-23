// Game/Unsorted_10937520_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10937730.h"
#include "Game/cD3DStateCache.h"

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual int __stdcall Virtual56(int Token);
};

extern IDirect3DDevice8* GDirect3DDevice8;

// FUNCTION: 0x10937730 ?FUN_10937730@Class_10937730@@QAEXXZ
void Class_10937730::FUN_10937730()
{
    Reset();
    // The object sits on a cD3DStateCache, whose textures are cleared here.
    ((cD3DStateCache*)(void*)this)->ClearTextures();
    Unknown0C = 0;
    Unknown10 = 0;
    Unknown14 = 0;
    Unknown6B4 = 7;
    for (int i = 0; i < 3; i++)
    {
        if (GDirect3DDevice8 && Unknown00[i])
            GDirect3DDevice8->Virtual56(Unknown00[i]);
        Unknown00[i] = 0;
    }
}
