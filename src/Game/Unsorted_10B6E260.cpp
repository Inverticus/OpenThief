// Game/Unsorted_10B6E260.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

// Resets the window's option entries: each one gets its state from the config.
#include "Core/VTable.h"
#include "Core/Core.h"

class Class_10B59680_Unknown2CC;

struct Struct_10B791E0_Entry;

// The object the window's option entries point at: its virtuals are the ones the
// target calls (47, 56, 70 and 111).
class Class_10B59680_Unknown2CC
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47(int A);
    UNKNOWN_VIRTUALS(48, 8);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111(int A);
};

typedef Class_10B59680_Unknown2CC Class_10B59680_Unknown2D0;

// Game/Class_10B791E0.h copied whole, with the option entry at 0x2b8 named.
class Class_10B791E0
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47();
    UNKNOWN_VIRTUALS(48, 8);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111();
    UNKNOWN_VIRTUALS(112, 8);
    virtual void FUN_10b59680();

    int FindValueByKey(int Key);
    void FUN_10b7a470();

    char Unknown04[0x2B4];
    Class_10B59680_Unknown2CC* Unknown2B8;
    char Unknown2BC[0xC];
    Struct_10B791E0_Entry* m_Entries;
    Class_10B59680_Unknown2CC* Unknown2CC;
    Class_10B59680_Unknown2D0* Unknown2D0;
};

class Class_10E86DC0 : public Class_10B791E0
{
public:
    virtual void FUN_10b59680();

    void FUN_10b6e1b0();

    Class_10B59680_Unknown2CC* Unknown2D4;
    Class_10B59680_Unknown2CC* Unknown2D8;
    Class_10B59680_Unknown2CC* Unknown2DC;
    Class_10B59680_Unknown2CC* Unknown2E0;
};

// FUNCTION: 0x10B6E260 ?FUN_10b59680@Class_10E86DC0@@UAEXXZ
void Class_10E86DC0::FUN_10b59680()
{
    FUN_10b7a470();
    if (Unknown2CC)
    {
        FUN_10b6e1b0();
        Unknown2CC->Virtual56(2);
        Unknown2CC->Virtual111(0);
    }
    else if (Unknown2B8)
    {
        Unknown2B8->Virtual70(3);
        Unknown2B8->Virtual47(0);
    }
    if (Unknown2D0)
    {
        int Found = FindValueByKey((int)Unknown2D0);
        int Mode = Found ? 0 : 3;
        Unknown2D0->Virtual56(2);
        Unknown2D0->Virtual70(Mode);
        Unknown2D0->Virtual111(0);
    }
    if (Unknown2D4)
    {
        int Found = FindValueByKey((int)Unknown2D4);
        int Mode = Found ? 0 : 3;
        Unknown2D4->Virtual56(2);
        Unknown2D4->Virtual70(Mode);
        Unknown2D4->Virtual111(0);
    }
    if (Unknown2D8)
    {
        int Found = FindValueByKey((int)Unknown2D8);
        int Mode = Found ? 0 : 3;
        Unknown2D8->Virtual56(2);
        Unknown2D8->Virtual70(Mode);
        Unknown2D8->Virtual111(0);
    }
    if (Unknown2DC)
    {
        int Found = FindValueByKey((int)Unknown2DC);
        int Mode = Found ? 0 : 3;
        Unknown2DC->Virtual56(2);
        Unknown2DC->Virtual70(Mode);
        Unknown2DC->Virtual111(0);
    }
    if (Unknown2E0)
    {
        Unknown2E0->Virtual56(2);
        Unknown2E0->Virtual70(0);
        Unknown2E0->Virtual111(0);
    }
}
