// Game/AAIPathPoint_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BC2330.h"

class AAIPathPoint;

void FUN_10993fc0();

class AAIPathPoint
{
public:
    UNKNOWN_VIRTUALS(0, 7);
    virtual void PostLoad();

    char Unknown04[0xBC];
    Class_10BC2330 UnknownC0;
};

// FUNCTION: 0x10BBEF10 ?PostLoad@AAIPathPoint@@UAEXXZ
void AAIPathPoint::PostLoad()
{
    FUN_10993fc0();
    UnknownC0.FUN_10bc2330(this);
}
