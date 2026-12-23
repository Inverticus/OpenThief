// Game/Class_10E68B10_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A64F70.h"

extern float DAT_10eafbdc;

class Class_10E5B2C0
{
public:
    virtual void FUN_10a53ba0(int A);
};

struct Struct_10A650A0
{
    char Unknown00[3];
    unsigned char Unknown03;
};

class Class_10E68B10 : public Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(1, 34);
    virtual void FUN_10a650a0(int A);
    UNKNOWN_VIRTUALS(36, 87);
    virtual void Virtual123(Struct_10A650A0* Value);
    virtual void Virtual124(Struct_10A650A0* Value);

    char Unknown04[0x190];
    Class_10A64F70 Unknown194;
    char Unknown198[0x14];
    int Unknown1AC;
};

// FUNCTION: 0x10A650A0 ?FUN_10a650a0@Class_10E68B10@@UAEXH@Z
void Class_10E68B10::FUN_10a650a0(int A)
{
    Class_10E5B2C0::FUN_10a53ba0(A);
    if (Unknown194.Unknown00 != DAT_10eafbdc)
    {
        Unknown194.FUN_10a64f70(A);
        int Old = Unknown1AC;
        Struct_10A650A0 Local;
        Virtual124(&Local);
        if (Local.Unknown03 != Old)
        {
            Local.Unknown03 = Old;
            Virtual123(&Local);
        }
    }
}
