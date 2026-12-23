// Game/cT3OptionsWindow_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B71A80_Unknown1C4
{
public:
    UNKNOWN_VIRTUALS(0, 113);
    virtual void Virtual113();
};

class Class_10B71A80_Unknown1CC
{
public:
    char Unknown00[0x12C];
    int Unknown12C;
};

class cT3OptionsWindow
{
public:
    void FUN_10b71a80();
    void FUN_10b71600();
    void FUN_10b716a0();

    char Unknown00[0x1C4];
    Class_10B71A80_Unknown1C4* Unknown1C4;
    char Unknown1C8[4];
    Class_10B71A80_Unknown1CC* Unknown1CC;
};

// FUNCTION: 0x10B71A80 ?FUN_10b71a80@cT3OptionsWindow@@QAEXXZ
void cT3OptionsWindow::FUN_10b71a80()
{
    if (Unknown1CC)
    {
        switch (Unknown1CC->Unknown12C)
        {
        case 0:
            FUN_10b71600();
            break;
        case 1:
            FUN_10b716a0();
            break;
        case 2:
            if (Unknown1C4)
                Unknown1C4->Virtual113();
            break;
        }
    }
}
