// Game/Class_10E4A668_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/IDirect3DDevice8.h"
#include "Game/Class_10936A40.h"
#include "Game/Info_10952690.h"
#include "Game/Struct_10924210.h"
#include "Game/cD3DStateCache.h"

extern IDirect3DDevice8* GDirect3DDevice8;

extern cD3DStateCache* DAT_10f31be0;

class Class_10E4A668
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    virtual void Virtual9(int A, int B);
    UNKNOWN_VIRTUALS(10, 3);
    virtual void FUN_109427a0(float A, float B, float C, int D, bool Flag);

    char Unknown04[0xEC];
    int Unknown0F0;
};

// FUNCTION: 0x109427A0 ?FUN_109427a0@Class_10E4A668@@UAEXMMMH_N@Z
void Class_10E4A668::FUN_109427a0(float A, float B, float C, int D, bool Flag)
{
    DAT_10f31be0->FUN_10938000();
    DAT_10f31be0->FUN_10938150(A, B, C, 1.0f);
    if (Flag)
        GDirect3DDevice8->SetRenderState(8, 2);
    Virtual8();
    for (int i = 0; i < Unknown0F0; i++)
        Virtual9(0, i);
    GDirect3DDevice8->SetRenderState(8, 3);
}
