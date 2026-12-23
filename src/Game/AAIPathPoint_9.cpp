// Game/AAIPathPoint_9.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BC2330.h"

class AAIPathPoint;

class AAIPathPoint
{
public:
    UNKNOWN_VIRTUALS(0, 30);
    virtual void FUN_10bbef70();

    char Unknown04[0xBC];
    Class_10BC2330 UnknownC0;
};

// FUNCTION: 0x10BBEF70 ?FUN_10bbef70@AAIPathPoint@@UAEXXZ
void AAIPathPoint::FUN_10bbef70()
{
    UnknownC0.FUN_10bc2330(this);
}
