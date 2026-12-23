// Game/Unsorted_10BBFBF0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BBFBF0.h"
#include "Game/Class_10BBFCA0.h"
#include "Game/Class_10BBFD80.h"
#include "Game/FArchive.h"

FArchive& FUN_10b052a0(FArchive& Ar, void* A);

struct Struct_10BBFD80
{
    int Unknown00;
    int Unknown04;
    int Unknown08;
};

class Class_10BBFD80Element
{
public:
    char Unknown00[0x2C];
    Struct_10BBFD80 Unknown2C;
};

class Class_10A68D20;

void FUN_10a68cf0(Class_10A68D20* Owner, int A, int B, int C);

class Class_10BBFBF0_Entry
{
public:
    char Unknown00[0x2C];
    char Unknown2C[4];
};

class Class_10BBFBF0_Param
{
public:
    UNKNOWN_VIRTUALS(0, 94);
    virtual int Virtual94();

    char Unknown04[0x28];
    char Unknown2C[4];
};

class Class_10BBFBF0_Unknown00
{
public:
    char Unknown00[0x18];
    int Unknown18;
    char Unknown1C[4];
    Class_10BBFBF0_Entry** Unknown20;
};

void FUN_10bbf8d0(Class_10A68D20* Owner, Class_10BBFBF0_Param* A, Class_10BBFBF0_Entry* Entry);

class Class_10BBFCA0_Unknown00
{
public:
    char Unknown00[0x24];
    int Unknown24;
    char Unknown28[4];
    Class_10BBFBF0_Entry** Unknown2C;
};

void FUN_10bbf7a0(Class_10A68D20* Owner, Class_10BBFBF0_Param* A, Class_10BBFBF0_Entry* Entry, unsigned char* Color, int Percent);

// FUNCTION: 0x10BBFBF0 ?DrawLines@Class_10BBFBF0@@QAEHPAVClass_10BBFBF0_Param@@PAVClass_10A68D20@@@Z
int Class_10BBFBF0::DrawLines(Class_10BBFBF0_Param* A, Class_10A68D20* B)
{
    if (Unknown00->Unknown18 == 0)
        return 0;
    if (A->Virtual94() == 7)
        return 0;
    int Flags = 0;
    for (int i = 0; i < Unknown00->Unknown18; i++)
    {
        Class_10BBFBF0_Entry* Entry = Unknown00->Unknown20[i];
        unsigned char Color[4] = {0xa0, 0x00, 0xa0, 0xff};
        FUN_10a68cf0(B, (int)&A->Unknown2C, (int)&Entry->Unknown2C, (int)&Color);
        FUN_10bbf8d0(B, A, Entry);
        Flags |= 0x20;
    }
    return Flags;
}

// FUNCTION: 0x10BBFCA0 ?DrawPercentLines@Class_10BBFCA0@@QAEIPAVClass_10BBFBF0_Param@@PAVClass_10A68D20@@@Z
unsigned int Class_10BBFCA0::DrawPercentLines(Class_10BBFBF0_Param* A, Class_10A68D20* B)
{
    if (Unknown00->Unknown24 == 0)
        return 0;
    if (A->Virtual94() == 8)
        return 0;
    int Percent = 100 / Unknown00->Unknown24;
    unsigned int Flags = 0;
    for (int i = 0; i < Unknown00->Unknown24; i++)
    {
        Class_10BBFBF0_Entry* Entry = Unknown00->Unknown2C[i];
        unsigned char Color[4] = {0x0d, 0x6e, 0xff, 0xff};
        FUN_10a68cf0(B, (int)&A->Unknown2C, (int)&Entry->Unknown2C, (int)&Color);
        if (Percent < 100)
        {
            unsigned char Other[4] = {0x0d, 0x6e, 0xff, 0xff};
            FUN_10bbf7a0(B, A, Entry, Other, Percent);
        }
        Flags |= 0x40;
    }
    return Flags;
}

// FUNCTION: 0x10BBFD80 ?SaveItemList@@YAXPAVClass_10BBFD80@@AAVFArchive@@@Z
void SaveItemList(Class_10BBFD80* A, FArchive& Ar)
{
    int Count = A->Unknown00;
    Ar.Serialize(&Count, 4);
    for (int i = 0; i < Count; i++)
    {
        Class_10BBFD80Element* Element = A->Unknown08[i];
        Struct_10BBFD80 Item = Element->Unknown2C;
        FUN_10b052a0(Ar, &Item);
    }
}
