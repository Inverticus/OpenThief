// Game/Unsorted_10936B70_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 50);
    virtual int __stdcall Virtual50(int State, int Value);
    UNKNOWN_VIRTUALS(51, 12);
    virtual int __stdcall Virtual63(int Stage, int Type, int Value);
};

extern IDirect3DDevice8* GDirect3DDevice8;

extern int DAT_10efefb8;

// FUNCTION: 0x10936E00 ?SetStageWrap@@YGXH_N@Z
void __stdcall SetStageWrap(int A, bool B)
{
    if (A != -1)
    {
        if (B)
        {
            GDirect3DDevice8->Virtual63(A, 0x12, 2);
            GDirect3DDevice8->Virtual63(A, 0x10, DAT_10efefb8);
        }
        else
        {
            GDirect3DDevice8->Virtual63(A, 0x12, 0);
            GDirect3DDevice8->Virtual63(A, 0x10, 2);
        }
        GDirect3DDevice8->Virtual63(A, 0xd, 1);
        GDirect3DDevice8->Virtual63(A, 0xe, 1);
        GDirect3DDevice8->Virtual50(A + 0x80, 8);
    }
}

// FUNCTION: 0x10936EB0 ?SetStageClamp@@YGXH_N@Z
void __stdcall SetStageClamp(int Stage, bool Flag)
{
    if (Stage == -1)
        return;
    if (Flag)
    {
        GDirect3DDevice8->Virtual63(Stage, 0x12, 2);
        GDirect3DDevice8->Virtual63(Stage, 0x10, DAT_10efefb8);
    }
    else
    {
        GDirect3DDevice8->Virtual63(Stage, 0x12, 0);
        GDirect3DDevice8->Virtual63(Stage, 0x10, 2);
    }
    GDirect3DDevice8->Virtual63(Stage, 0xd, 3);
    GDirect3DDevice8->Virtual63(Stage, 0xe, 3);
    GDirect3DDevice8->Virtual50(Stage + 0x80, 0);
}

// FUNCTION: 0x10936F60 ?SetStageBorder@@YGXH_N@Z
void __stdcall SetStageBorder(int Stage, bool Flag)
{
    if (Stage != -1)
    {
        if (Flag)
        {
            GDirect3DDevice8->Virtual63(Stage, 0x12, 2);
            GDirect3DDevice8->Virtual63(Stage, 0x10, DAT_10efefb8);
        }
        else
        {
            GDirect3DDevice8->Virtual63(Stage, 0x12, 0);
            GDirect3DDevice8->Virtual63(Stage, 0x10, 2);
        }
        GDirect3DDevice8->Virtual63(Stage, 0xd, 4);
        GDirect3DDevice8->Virtual63(Stage, 0xe, 4);
        GDirect3DDevice8->Virtual50(Stage + 0x80, 0);
    }
}
