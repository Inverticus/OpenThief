// Game/Unsorted_1094D9F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_1094D9F0.h"

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 61);
    virtual long __stdcall SetTexture(unsigned long Stage, void* Texture);
};

extern IDirect3DDevice8* GDirect3DDevice8;

class cD3DStateCache
{
public:
    char Unknown00[0x1C];
    void* m_Textures[8];
};

extern cD3DStateCache* DAT_10f31be0;

struct Struct_1094D9F0
{
    char Unknown00[0x30];
    void* Unknown30;
};

// FUNCTION: 0x1094D9F0 ?SetStageTexture@Class_1094D9F0@@QAEXH@Z
void Class_1094D9F0::SetStageTexture(int Stage)
{
    Struct_1094D9F0* Info = m_Stages[Stage];
    if (Info)
    {
        void* Texture = Info->Unknown30;
        void** Slot = &DAT_10f31be0->m_Textures[Stage];
        if (*Slot != Texture)
        {
            GDirect3DDevice8->SetTexture(Stage, Texture);
            *Slot = Texture;
        }
    }
    else
    {
        void** Slot = &DAT_10f31be0->m_Textures[Stage];
        if (*Slot)
        {
            GDirect3DDevice8->SetTexture(Stage, 0);
            *Slot = 0;
        }
    }
}
