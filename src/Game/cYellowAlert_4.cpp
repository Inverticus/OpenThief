// Game/cYellowAlert_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BBA020.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10BBDB40.h"

// cYellowAlert: Unknown04 is the Class_10BBA020 that FUN_10bba020 is called on
// (the header names the field Struct_10BE4800*; both share the Unknown08 at +8).
class cYellowAlert
{
public:
    UNKNOWN_VIRTUALS(0, 61);
    virtual char FUN_10be46e0();

    Class_10BBA020* Unknown04;
};

// FUNCTION: 0x10BE46E0 ?FUN_10be46e0@cYellowAlert@@UAEDXZ
char cYellowAlert::FUN_10be46e0()
{
    if (Unknown04->FUN_10bba020())
        return true;
    int Value = 0;
    Class_10C7D570* Props = Unknown04->Unknown08;
    if (!((Class_1098E330*)Props->FUN_10c7d570())->GetPropertyValue(0x4080069f, &Value) || !Value)
    {
        int State = Unknown04->Unknown08->FUN_10dbd510(0x4200057f)->FUN_10bbdb80();
        if (State < 0 || State > 2)
            return false;
    }
    return true;
}
