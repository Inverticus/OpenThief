// Game/cT3OptionsWindow.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B78320.h"

class Class_10B70F80
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class cT3OptionsWindow : public Class_10B78320
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 50);
    virtual void FUN_10b70f80();

    char Unknown1A4[0x10];
    Class_10B70F80* Unknown1B4;
    Class_10B70F80* Unknown1B8;
    Class_10B70F80* Unknown1BC;
    Class_10B70F80* Unknown1C0;
};

// FUNCTION: 0x10B70F80 ?FUN_10b70f80@cT3OptionsWindow@@UAEXXZ
void cT3OptionsWindow::FUN_10b70f80()
{
    FUN_10b78320();
    if (Unknown1B4)
        Unknown1B4->Virtual70(0);
    if (Unknown1B8)
        Unknown1B8->Virtual70(0);
    if (Unknown1BC)
        Unknown1BC->Virtual70(0);
    if (Unknown1C0)
        Unknown1C0->Virtual70(0);
}
