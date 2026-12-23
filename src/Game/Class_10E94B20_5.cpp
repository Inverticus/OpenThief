// Game/Class_10E94B20_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_10E97B00.h"

extern const char DAT_10e94f94[];

class Class_10BC4160_Member;

class Class_10BF7F90;

class Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(0, 20);

    Class_10BF7F90* FUN_10bc4160();

    Class_10BC4160_Member* Unknown04;
};

class Class_10BF7F90
{
public:
    void FUN_10bf7f90(int A, int B);
};

class Class_10E94B20 : public Class_10BC4160
{
public:
    virtual void NotifyGrenadeThrown(int A);

    void FUN_10bc7d70(Class_10E97B00* Name, int Flags, int Count, cString* Out, bool Flag);

    char Unknown08[0x4D];
    bool Unknown55;
};

// FUNCTION: 0x10BDC600 ?NotifyGrenadeThrown@Class_10E94B20@@UAEXH@Z
void Class_10E94B20::NotifyGrenadeThrown(int A)
{
    FUN_10bc4160()->FUN_10bf7f90(0, 1);
    if (!Unknown55)
    {
        cString Text(DAT_10e47660);
        FUN_10bc7d70(&Class_10E97B00(DAT_10e94f94), 0x14, 0, &Text, true);
    }
}
