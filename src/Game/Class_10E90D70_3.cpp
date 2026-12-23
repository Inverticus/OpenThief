// Game/Class_10E90D70_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BBB410.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10BFB910.h"

double GetTimeSeconds();

int FUN_10be2f40();

extern Class_10FF667C* DAT_10ff667c;

extern float DAT_10eafbdc;

class Class_10E90D70
{
public:
    UNKNOWN_VIRTUALS(0, 51);
    virtual bool FUN_10bc54f0();

    Class_10E90D70(int A, int B);
    ~Class_10E90D70();

    Class_10BBB410* Unknown04;
    int Unknown08[14];
};

// FUNCTION: 0x10BC54F0 ?FUN_10bc54f0@Class_10E90D70@@UAE_NXZ
bool Class_10E90D70::FUN_10bc54f0()
{
    if (!Unknown04->GetCurrent())
        return false;
    double Limit = GetTimeSeconds();
    if (DAT_10ff667c->Unknown28->GetTime(4) > Limit)
        return false;
    Class_10BBB410* Obj = Unknown04;
    int Id = FUN_10be2f40();
    if (Id == 0)
        return false;
    if (!(Obj->Unknown08->FUN_10dbd510(Id)->GetFloat() > DAT_10eafbdc))
        return false;
    return true;
}
