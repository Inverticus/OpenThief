// Game/Class_10E84BB8_8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B66AA0_198;

class Class_10B66AA0_1A8;

class Class_10E84BB8
{
public:
    void FUN_10b66770(int A);
    void FUN_10b66aa0();

    char Unknown00[0xC4];
    Class_10B66AA0_198* UnknownC4;
    char UnknownC8[0x88];
    int Unknown150;
    char Unknown154[0x44];
    Class_10B66AA0_198** Unknown198;
    char Unknown19C[0xC];
    Class_10B66AA0_1A8* Unknown1A8;
};

class Class_10B66AA0_198
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111(int A);

    char Unknown04[0x1A0];
    bool Unknown1A4;
    char Unknown1A5[0x4B];
    int Unknown1F0;
    int Unknown1F4;
};

class Class_10B66AA0_1A8
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111();
    UNKNOWN_VIRTUALS(112, 10);
    virtual void Virtual122();
    virtual void Virtual123();

    char Unknown04[0x1E8];
    int Unknown1EC;
    int Unknown1F0;
};

// FUNCTION: 0x10B66AA0 ?FUN_10b66aa0@Class_10E84BB8@@QAEXXZ
void Class_10E84BB8::FUN_10b66aa0()
{
    Class_10B66AA0_1A8* Obj = Unknown1A8;
    if (Obj->Unknown1F0 == Obj->Unknown1EC)
    {
        Obj->Virtual122();
        return;
    }
    Obj->Virtual123();
    Unknown150++;
    for (int i = 0; i < 4; i++)
    {
        FUN_10b66770(i);
        Unknown198[i]->Unknown1F4 = Unknown198[i]->Unknown1F0;
        Class_10B66AA0_198* Item = Unknown198[i];
        if (Item->Unknown1A4)
        {
            Item->Virtual111(0);
            Item = Unknown198[i];
            if (UnknownC4 == Item)
                Item->Virtual70(1);
            else
                Item->Virtual70(0);
        }
    }
}
