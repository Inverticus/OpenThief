// Game/Class_10E955F0_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109A6AA0.h"

class Class_10E955F0
{
public:
    UNKNOWN_VIRTUALS(0, 24);
    virtual void FUN_10bdfaa0(int p1, Class_109A6AA0* p2);

    char Unknown04[0x49];
    bool Unknown4D;
};

// FUNCTION: 0x10BDFAA0 ?FUN_10bdfaa0@Class_10E955F0@@UAEXHPAVClass_109A6AA0@@@Z
void Class_10E955F0::FUN_10bdfaa0(int p1, Class_109A6AA0* p2)
{
    if (!p2->FUN_109a6aa0())
        Unknown4D = true;
}
