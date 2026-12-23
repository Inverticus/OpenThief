// Game/Class_10E80C78_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cString.h"

extern const char DAT_10e47660[];

class Class_10E80C78
{
public:
    UNKNOWN_VIRTUALS(0, 124);
    virtual void Virtual124();

    void FUN_10b43e00();
    void FUN_10b44550();

    char Pad00[0x164];
    cString Unknown168;
    char Pad16C[0x28];
    int Unknown194;
};

// FUNCTION: 0x10B44550 ?FUN_10b44550@Class_10E80C78@@QAEXXZ
void Class_10E80C78::FUN_10b44550()
{
    switch (Unknown194)
    {
    case 0:
        Unknown168 = cString(DAT_10e47660);
        break;
    case 1:
        Unknown168 = cString(DAT_10e47660);
        break;
    }
    FUN_10b43e00();
    Virtual124();
}
