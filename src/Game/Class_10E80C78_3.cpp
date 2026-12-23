// Game/Class_10E80C78_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10D4ACC0.h"

Class_10D4ACC0 FUN_10d4acc0();

class Class_10B432A0_Unknown1B0
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual bool Virtual53();
};

class Class_10E80C78
{
public:
    Class_10B432A0_Unknown1B0* FUN_10b432a0();

    char Unknown00[0x194];
    int Unknown194;
    char Pad198[0xC];
    Class_10B432A0_Unknown1B0* Unknown1A4;
    char Pad1A8[0x8];
    Class_10B432A0_Unknown1B0* Unknown1B0;
};

// FUNCTION: 0x10B432A0 ?FUN_10b432a0@Class_10E80C78@@QAEPAVClass_10B432A0_Unknown1B0@@XZ
Class_10B432A0_Unknown1B0* Class_10E80C78::FUN_10b432a0()
{
    bool Flag = FUN_10d4acc0().FUN_10d4acb0() == 0 && Unknown194 == 1;
    if (Flag && Unknown1B0 && Unknown1B0->Virtual53())
    {
        return Unknown1B0;
    }
    return Unknown1A4;
}
