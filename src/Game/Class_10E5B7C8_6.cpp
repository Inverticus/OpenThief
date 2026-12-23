// Game/Class_10E5B7C8_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_109E7830_Unknown08
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual bool Virtual2(int A, bool B, bool C);
    UNKNOWN_VIRTUALS(3, 50);
    virtual void Virtual53();
    UNKNOWN_VIRTUALS(54, 10);
    virtual bool Virtual64(int A);
};

class Class_109E7830_Unknown00
{
public:
    char Pad00[0x8];
    Class_109E7830_Unknown08* Unknown08;
};

class Class_109E7830_Unknown8C
{
public:
    Class_109E7830_Unknown00* Unknown00;
};

class Class_109E7830_Unknown10
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual bool Virtual2(int A, bool B, bool C);
    UNKNOWN_VIRTUALS(3, 50);
    virtual bool Virtual53();
    UNKNOWN_VIRTUALS(54, 10);
    virtual bool Virtual64(int A);
};

class Class_10E5B7C8
{
public:
    virtual bool FUN_109e7830(int A, int B, int C);

    char Unknown04[0x4];
    int Unknown08;
    char Unknown0C[0x4];
    Class_109E7830_Unknown10** Unknown10;
    char Unknown14[0x78];
    Class_109E7830_Unknown8C* Unknown8C;
    int Unknown90;
    char Unknown94[0x164];
    Class_109E7830_Unknown10* Unknown1F8;
};

// FUNCTION: 0x109E7830 ?FUN_109e7830@Class_10E5B7C8@@UAE_NHHH@Z
bool Class_10E5B7C8::FUN_109e7830(int A, int B, int C)
{
    if (Unknown90)
    {
        Class_109E7830_Unknown08* Target = Unknown8C->Unknown00->Unknown08;
        if (Target && Target->Virtual64(2))
        {
            Target->Virtual2(A, B != 3, B == 1);
            return true;
        }
    }
    else
    {
        if (Unknown1F8 && Unknown1F8->Virtual53() && Unknown1F8->Virtual64(2) && Unknown1F8->Virtual2(A, B != 3, B == 1))
            return true;
        for (int i = 0; i < Unknown08; i++)
        {
            Class_109E7830_Unknown10* Element = Unknown10[i];
            if (Element && Element != Unknown1F8 && Element->Virtual53() && Element->Virtual64(2) && Element->Virtual2(A, B != 3, B == 1))
                return true;
        }
    }
    return false;
}
