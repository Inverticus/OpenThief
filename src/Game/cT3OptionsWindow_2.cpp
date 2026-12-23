// Game/cT3OptionsWindow_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B71220_Member
{
public:
    char Unknown00[0x128];
    int* Unknown128;
};

class cT3OptionsWindow
{
public:
    UNKNOWN_VIRTUALS(0, 123);
    virtual void Virtual123();

    void FUN_10b71200(bool p1);
    int GetValue();

    char Pad04[0x1c8];
    Class_10B71220_Member* Unknown1CC;
};

// FUNCTION: 0x10B71200 ?FUN_10b71200@cT3OptionsWindow@@QAEX_N@Z
void cT3OptionsWindow::FUN_10b71200(bool p1)
{
    if (p1)
        Virtual123();
}

// FUNCTION: 0x10B71220 ?GetValue@cT3OptionsWindow@@QAEHXZ
int cT3OptionsWindow::GetValue()
{
    if (Unknown1CC)
        return *Unknown1CC->Unknown128;
    return 0;
}
