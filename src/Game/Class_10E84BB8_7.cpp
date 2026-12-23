// Game/Class_10E84BB8_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B66A00_198
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(bool A);
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111(bool A);

    char Unknown04[0x1A0];
    bool Unknown1A4;
    char Unknown1A5[0x4B];
    int Unknown1F0;
    int Unknown1F4;
};

class Class_10B66A00_1A8
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 40);
    virtual void Virtual111();
    UNKNOWN_VIRTUALS(112, 10);
    virtual void Virtual122();
    virtual void Virtual123();
    virtual void Virtual124();

    char Unknown04[0x1E4];
    int Unknown1E8;
    char Unknown1EC[4];
    int Unknown1F0;
};

class Class_10E84BB8
{
public:
    void FUN_10b66770(int A);
    void FUN_10b66a00();

    char Unknown00[0xC4];
    Class_10B66A00_198* Unknown0C4;
    char Unknown0C8[0x88];
    int Unknown150;
    char Unknown154[0x44];
    Class_10B66A00_198** Unknown198;
    char Unknown19C[0xC];
    Class_10B66A00_1A8* Unknown1A8;
};

// FUNCTION: 0x10B66A00 ?FUN_10b66a00@Class_10E84BB8@@QAEXXZ
void Class_10E84BB8::FUN_10b66a00()
{
    Class_10B66A00_1A8* Obj = Unknown1A8;
    if (Obj->Unknown1F0 == Obj->Unknown1E8)
    {
        Obj->Virtual122();
        return;
    }
    Obj->Virtual124();
    Unknown150--;
    for (int i = 0; i < 4; i++)
    {
        FUN_10b66770(i);
        Unknown198[i]->Unknown1F4 = Unknown198[i]->Unknown1F0;
        Class_10B66A00_198* Item = Unknown198[i];
        if (Item->Unknown1A4)
        {
            Item->Virtual111(0);
            Item = Unknown198[i];
            if (Unknown0C4 == Item)
                Item->Virtual70(1);
            else
                Item->Virtual70(0);
        }
    }
}
