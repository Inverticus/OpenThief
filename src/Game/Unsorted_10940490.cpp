// Game/Unsorted_10940490.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109403A0.h"
#include "Game/Struct_109403A0.h"

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 61);
    virtual long __stdcall SetTexture(unsigned long Stage, void* Texture);
    virtual int __stdcall Virtual62();
    virtual int __stdcall Virtual63(int A, int B, int C);
};

extern IDirect3DDevice8* GDirect3DDevice8;

class cD3DStateCache
{
public:
    void SetStageBorder(int A, bool B);

    char Unknown00[0x1C];
    void* Unknown1C[8];
};

extern cD3DStateCache* DAT_10f31be0;

class IDirect3DBaseTexture8;

// FUNCTION: 0x109405D0 ?FUN_109405d0@Class_109403A0@@QAEXPAUStruct_109403A0@@@Z
void Class_109403A0::FUN_109405d0(Struct_109403A0* Material)
{
    FUN_1093fcd0(Material);
    DAT_10f31be0->SetStageBorder(2, false);
    GDirect3DDevice8->Virtual63(2, 0x18, 2);
    void* Texture = Material->Unknown140;
    if (Texture)
    {
        void** Slot = &DAT_10f31be0->Unknown1C[2];
        if (*Slot != Texture)
        {
            GDirect3DDevice8->SetTexture(2, Texture);
            *Slot = Texture;
        }
    }
    else
    {
        void** Slot = &DAT_10f31be0->Unknown1C[3];
        void* Tex = Unknown300;
        if (*Slot != Tex)
        {
            GDirect3DDevice8->SetTexture(3, Tex);
            *Slot = Tex;
        }
    }
}
