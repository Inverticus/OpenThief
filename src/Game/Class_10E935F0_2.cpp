// Game/Class_10E935F0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB8960.h"
#include "Game/Class_10bb8960_Result.h"
#include "Game/Class_10C2F090.h"

class Class_10BC4BF0
{
public:
    UNKNOWN_VIRTUALS(0, 21);

    int GetTargetLinkType();
};

class Class_10E935F0 : public Class_10BC4BF0
{
public:
    virtual void FUN_10bd30c0();

    Class_10BB8960* Unknown04;
};

// FUNCTION: 0x10BD30C0 ?FUN_10bd30c0@Class_10E935F0@@UAEXXZ
void Class_10E935F0::FUN_10bd30c0()
{
    Class_10bb8960_Result* R = Unknown04->FUN_10bb8960();
    R->Unknown80 = R->Unknown8C;
    R->Unknown8C = FVector(0, 0, 0);
    ((Class_10C2F090*)GetTargetLinkType())->FUN_10c2f090(0x3f800000);
}
