// Game/Class_10E83420_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B5F9C0_Member.h"

class Class_10E83420
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 31);
    virtual void Virtual102(Class_10B5F9C0_Member* A);

    void FUN_10b5e920(int A);
    void FUN_10b5fa80();

    char Unknown04[0x150];
    Class_10B5F9C0_Member* Unknown154;
    char Unknown158[0xB9];
    bool Unknown211;
    char Unknown212[0x1E];
    Class_10B5F9C0_Member* Unknown230;
};

// FUNCTION: 0x10B5FA80 ?FUN_10b5fa80@Class_10E83420@@QAEXXZ
void Class_10E83420::FUN_10b5fa80()
{
    if (Unknown230)
        Unknown230->Virtual56(2);
    Unknown154->Virtual56(2);
    Unknown154->Virtual70(0);
    Virtual102(Unknown230);
    if (Unknown211)
        FUN_10b5e920(1);
}
