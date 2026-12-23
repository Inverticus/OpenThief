// Game/Class_10E84BB8_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B66980_Unknown198.h"

class Class_10B661B0_Unknown18C
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
};

class Class_10B661B0_Unknown1A8
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
};

class Class_10B661B0_Unknown1AC
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
};

class Class_10E84BB8
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 42);
    virtual void FUN_10b661b0();

    char Unknown04[0x188];
    Class_10B661B0_Unknown18C* Unknown18C;
    char Unknown190[0x8];
    Class_10B66980_Unknown198** Unknown198;
    char Unknown19C[0xC];
    Class_10B661B0_Unknown1A8* Unknown1A8;
    Class_10B661B0_Unknown1AC* Unknown1AC;
};

// FUNCTION: 0x10B661B0 ?FUN_10b661b0@Class_10E84BB8@@UAEXXZ
void Class_10E84BB8::FUN_10b661b0()
{
    if (Unknown18C)
    {
        Unknown18C->Virtual56(0);
        Unknown18C->Virtual70(0);
    }
    for (int i = 0; i < 4; i++)
    {
        Class_10B66980_Unknown198* Element = Unknown198[i];
        if (Element)
        {
            Element->Virtual56(0);
            Unknown198[i]->Virtual70(0);
        }
    }
    if (Unknown1A8)
    {
        Unknown1A8->Virtual56(0);
        Unknown1A8->Virtual70(0);
    }
    if (Unknown1AC)
        Unknown1AC->Virtual70(0);
}
