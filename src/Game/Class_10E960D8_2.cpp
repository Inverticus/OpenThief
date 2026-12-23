// Game/Class_10E960D8_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10BFD210.h"
#include "Game/Class_10DBD510.h"

extern float DAT_10e499a0;

struct Class_10E960D8_Unknown04
{
    char Unknown00[8];
    Class_10DBD510* Unknown08;
    char Unknown0C[0x24];
    Class_10BFD210 Unknown30;
};

class Class_10E960D8
{
public:
    UNKNOWN_VIRTUALS(0, 65);
    virtual float FUN_10be4340();

    Class_10E960D8_Unknown04* Unknown04;
};

// FUNCTION: 0x10BE4340 ?FUN_10be4340@Class_10E960D8@@UAEMXZ
float Class_10E960D8::FUN_10be4340()
{
    float L = Unknown04->Unknown30.FUN_10bfc3a0();
    float V = Unknown04->Unknown08->FUN_10dbd510(0x40100243)->GetFloat();
    if (V < L)
        return DAT_10e499a0;
    float R = Unknown04->Unknown08->FUN_10dbd510(0x4010023f)->GetFloat();
    return R;
}
