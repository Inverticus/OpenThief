// Game/Unsorted_10B70FF0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B45AD0.h"
#include "Game/Class_10B70FF0.h"

class Class_10B70FF0_Unknown00
{
public:
    virtual void Virtual0();
    virtual bool Virtual1(int A, int B, bool C);
};

class Class_10B70FF0_Unknown04
{
public:
    virtual void Virtual0();
    virtual bool Virtual1(int A, int B, bool C);
};

class Class_10B70FF0_Unknown08
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 68);
    virtual void Virtual70(int A);
};

// FUNCTION: 0x10B70FF0 ?FUN_10b70ff0@Class_10B70FF0@@QAE_NHH_NPAXPAVClass_10B45AD0@@H@Z
bool Class_10B70FF0::FUN_10b70ff0(int A, int B, bool C, void* D, Class_10B45AD0* E, int F)
{
    switch (Unknown1C)
    {
    case 0:
        if (C && D && D == Unknown04)
        {
            if (A == 0x1b || A == 0x1c || A == 0x25 || A == 0x24)
            {
                Unknown20 = A;
                Unknown24 = 0;
                Unknown28 = 0;
                return Unknown04->Virtual1(A, B, C);
            }
        }
        else
        {
            Unknown20 = 0x40;
        }
        return false;
    case 1:
        if (C && D && A == 0x1d && Unknown00 == D)
        {
            Unknown00->Virtual1(A, B, C);
            return true;
        }
        return false;
    case 2:
        if (C && D && A == 0x1d && Unknown08 == D)
        {
            Unknown08->Virtual70(2);
            if (Unknown10 == 8 && E)
                E->FUN_10b45ad0(F);
            return true;
        }
        return false;
    }
    return false;
}
