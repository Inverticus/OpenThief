// Game/AAIPathPoint_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBFE70.h"

class AAIPathPoint
{
public:
    UNKNOWN_VIRTUALS(0, 28);
    virtual void FUN_10bbef30(int A, int B, int C);

    char Unknown04[0xBC];
    Class_10BBFE70 Unknown0C0;
};

// FUNCTION: 0x10BBEF30 ?FUN_10bbef30@AAIPathPoint@@UAEXHHH@Z
void AAIPathPoint::FUN_10bbef30(int A, int B, int C)
{
    Unknown0C0.FUN_10bbfe70(A, B);
}
