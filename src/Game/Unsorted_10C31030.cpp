// Game/Unsorted_10C31030.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BAA580.h"
#include "Game/Class_10C30D10_Field18.h"
#include "Game/Class_10C30D10.h"
#include "Game/cIndexedList.h"

extern float DAT_10eafbdc;

class Class_109BC840
{
public:
    UNKNOWN_VIRTUALS(0, 67);
    virtual float Virtual67(int A);
};

class cMotionControllerAnim
{
public:
    void FUN_10c311d0();
    void FUN_10c30240(int A, int B);

    char Unknown00[8];
    Class_10BAA580* Unknown08;
    char Unknown0C[0x108];
    char Unknown114;
};

// FUNCTION: 0x10C311D0 ?FUN_10c311d0@cMotionControllerAnim@@QAEXXZ
void cMotionControllerAnim::FUN_10c311d0()
{
    Class_109BC840* P = Unknown08->FUN_10baa580();
    if (P)
    {
        if (P->Virtual67(7) < DAT_10eafbdc)
        {
            Unknown114 = 1;
            FUN_10c30240(7, 0);
        }
    }
}
