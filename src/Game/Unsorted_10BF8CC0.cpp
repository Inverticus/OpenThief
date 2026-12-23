// Game/Unsorted_10BF8CC0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10AF7F80.h"

class Object_10BF9030
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual void Virtual14();
    virtual void Virtual15();
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 17);
    virtual int Virtual34();

    char Unknown04[0x74];
    int Unknown78;
};

class Class_10BF8F60_Item;

class Class_10BF8F60_Virtual93
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual int Virtual14();
    virtual void Virtual15();
    virtual Class_10BF8F60_Item* Virtual16(int Index);
};

class Class_10BF8F60_UnknownC0
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual void Virtual14();
    virtual void Virtual15();
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 17);
    virtual void Virtual34();
    UNKNOWN_VIRTUALS(35, 58);
    virtual Class_10BF8F60_Virtual93* Virtual93();
};

class Class_10BF8F60_Unknown10
{
public:
    char Unknown00[0xC0];
    Class_10BF8F60_UnknownC0* UnknownC0;
};

class Class_10BF8F60
{
public:
    Class_10BF8F60_Item* FUN_10bf8f60();

    char Unknown00[0x10];
    Class_10BF8F60_Unknown10* Unknown10;
};

// FUNCTION: 0x10BF8F60 ?FUN_10bf8f60@Class_10BF8F60@@QAEPAVClass_10BF8F60_Item@@XZ
Class_10BF8F60_Item* Class_10BF8F60::FUN_10bf8f60()
{
    Class_10BF8F60_Virtual93* Items = Unknown10->UnknownC0->Virtual93();
    if (!Items)
        return 0;
    for (int i = 0; i < Items->Virtual14(); i++)
    {
        Class_10BF8F60_Item* Item = Items->Virtual16(i);
        if (Item)
            return Item;
    }
    return 0;
}

// FUNCTION: 0x10BF8FB0 ?FUN_10bf8fb0@@YA?AVFString@@PAVClass_10AF7F80@@PAH@Z
FString FUN_10bf8fb0(Class_10AF7F80* Src, int* Pos)
{
    char Buf[1024];
    int Count = 0;
    const char* Text = Src->FUN_10af7f80();
    while (*Pos < Src->Len())
    {
        char C = Text[*Pos];
        if (C == '|')
            break;
        Buf[Count] = C;
        Count++;
        (*Pos)++;
    }
    (*Pos)++;
    Buf[Count] = 0;
    return FString(Buf);
}

// FUNCTION: 0x10BF9030 ?FUN_10bf9030@@YA_NPAVObject_10BF9030@@@Z
bool FUN_10bf9030(Object_10BF9030* Obj)
{
    if (Obj && (Obj->Unknown78 & 4))
        return Obj->Virtual34();
    return false;
}
