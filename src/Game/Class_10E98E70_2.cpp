// Game/Class_10E98E70_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BAC050.h"

class Class_10E98E70
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual bool FUN_10c1ab90();

    int Unknown04;
    Class_10BAC050* Unknown08;
    char Unknown0C[0x50];
    bool Unknown5C;
};

// FUNCTION: 0x10C1AB90 ?FUN_10c1ab90@Class_10E98E70@@UAE_NXZ
bool Class_10E98E70::FUN_10c1ab90()
{
    if (!Unknown5C && Unknown04 != 0 && !(char)Unknown08->FUN_10bac050(Unknown04))
        return true;
    return false;
}
