// Game/Class_10E83420_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B5F9C0_Member.h"

class Class_10E83420
{
public:
    UNKNOWN_VIRTUALS(0, 102);
    virtual void Virtual102(int A);

    void FUN_10b5e920(int A);
    void FUN_10b5fa20();

    char Unknown04[0xC0];
    int Unknown0C4;
    char Unknown0C8[0x13C];
    Class_10B5F9C0_Member* Unknown204;
    int Unknown208;
};

// FUNCTION: 0x10B5FA20 ?FUN_10b5fa20@Class_10E83420@@QAEXXZ
void Class_10E83420::FUN_10b5fa20()
{
    if (Unknown204->Unknown1F0 == Unknown204->Unknown1EC)
        Unknown204->Virtual122();
    else
    {
        Unknown204->Virtual123();
        Unknown208++;
        FUN_10b5e920(1);
        Virtual102(Unknown0C4);
    }
}
