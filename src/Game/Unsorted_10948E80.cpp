// Game/Unsorted_10948E80.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_1091E400.h"

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 40);
    virtual long __stdcall Virtual40(void* A);
    UNKNOWN_VIRTUALS(41, 9);
    virtual long __stdcall SetRenderState(int State, unsigned long Value);
};

extern IDirect3DDevice8* GDirect3DDevice8;

extern Class_1091E400* DAT_10f2c8c0;

extern int DAT_10f3412c;

extern bool DAT_10f34140;

extern void* DAT_10f34148[];

extern void* DAT_10f34110[];

// FUNCTION: 0x1094AD80 ?FUN_1094ad80@@YAXXZ
void FUN_1094ad80()
{
    if (DAT_10f3412c != 0)
    {
        if (DAT_10f3412c == 2)
        {
            if (DAT_10f34140)
            {
                DAT_10f34140 = false;
                GDirect3DDevice8->SetRenderState(0x98, 0);
                DAT_10f2c8c0->FUN_1091e8c0(DAT_10f34148, 0);
            }
        }
        else if (DAT_10f3412c == 1 && DAT_10f34140)
        {
            DAT_10f34140 = false;
            GDirect3DDevice8->Virtual40(DAT_10f34110);
            DAT_10f2c8c0->FUN_1091e8c0(DAT_10f34148, 0);
        }
    }
}
