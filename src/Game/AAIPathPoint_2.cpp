// Game/AAIPathPoint_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BC20B0.h"

class AAIPathPoint;

class AAIPathPoint
{
public:
    UNKNOWN_VIRTUALS(0, 72);
    virtual void FUN_10bbeec0(int p1);

    char Unknown04[0xBC];
    Class_10BC20B0 Unknown0C0;
};

// FUNCTION: 0x10BBEEC0 ?FUN_10bbeec0@AAIPathPoint@@UAEXH@Z
void AAIPathPoint::FUN_10bbeec0(int p1)
{
    Unknown0C0.FUN_10bc20b0(this, p1);
}
