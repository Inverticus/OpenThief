// Game/Unsorted_109E66F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_1092D3D0.h"
#include "Game/Class_109E6AA0.h"
#include "Game/Class_109E6D60.h"
#include "Game/Object_10A18FC0.h"
#include "Game/Class_1092D420.h"
#include "Game/Class_109E69A0.h"

struct Class_109E6D60_Member
{
    char Unknown00[8];
    int Unknown08;
};

extern Class_1092D420* DAT_10f31b88;

Object_10A18FC0* FUN_10a18fc0();

class Class_109E6AA0_Unknown98
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 26);
    virtual void Virtual31();
    UNKNOWN_VIRTUALS(32, 12);
    virtual void Virtual44(int A, int B, int C);
};

class Class_109E69A0_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 26);
    virtual bool Virtual31(int A, int B, int C);
};

class Class_109E69A0_Unknown00
{
public:
    char Pad00[0x8];
    Class_109E69A0_Unknown08* Unknown08;
};

class Class_109E69A0_Unknown8C
{
public:
    Class_109E69A0_Unknown00* Unknown00;
};

class Class_109E69A0_Unknown10
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 26);
    virtual bool Virtual31(int A, int B, int C);
    UNKNOWN_VIRTUALS(32, 12);
    virtual void Virtual44();
    UNKNOWN_VIRTUALS(45, 8);
    virtual bool Virtual53();
    UNKNOWN_VIRTUALS(54, 10);
    virtual bool Virtual64(int A);
};

// FUNCTION: 0x109E69A0 ?FUN_109e69a0@Class_109E69A0@@QAE_NHHH@Z
bool Class_109E69A0::FUN_109e69a0(int A, int B, int C)
{
    if (Unknown90)
    {
        Class_109E69A0_Unknown08* Target = Unknown8C->Unknown00->Unknown08;
        if (Target && Target->Virtual31(A, B, C))
            return true;
    }
    else
    {
        if (Unknown1F8 && Unknown1F8->Virtual53() && Unknown1F8->Virtual64(2) && Unknown1F8->Virtual31(A, B, C))
            return true;
        for (int i = 0; i < Unknown08; i++)
        {
            Class_109E69A0_Unknown10* Element = Unknown10[i];
            if (Element && Element != Unknown1F8 && Element->Virtual53() && Element->Virtual64(2) && Element->Virtual31(A, B, C))
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x109E6AA0 ?FUN_109e6aa0@Class_109E6AA0@@QAEXXZ
void Class_109E6AA0::FUN_109e6aa0()
{
    if (Unknown218 == 0 && Unknown21C == 0)
    {
        DAT_10f31b88->HideCursor();
        if (Unknown210 != -1 && Unknown214 != -1)
            FUN_10a18fc0()->Virtual4(Unknown210, Unknown214);
        Unknown210 = -1;
        Unknown214 = -1;
        Unknown98->Virtual44(1, 1, 0);
    }
}

// FUNCTION: 0x109E6D60 ?IsCurrentWindow@Class_109E6D60@@QAE_NH@Z
bool Class_109E6D60::IsCurrentWindow(int p1)
{
    return p1 == (*m_Current)->Unknown08;
}
