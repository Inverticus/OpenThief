// Game/Unsorted_10C613F0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C613F0.h"
#include "Game/Class_10E9CA9C.h"
#include "Game/cResSkeletalAnimInfo.h"

struct Class_10C613F0_Member
{
    char Unknown00[0xC];
    int Unknown0C;
};

class Class_10C61C20_Param
{
public:
    UNKNOWN_VIRTUALS(0, 18);
    virtual void Virtual18(int p1);
};

// FUNCTION: 0x10C613F0 ?FUN_10c613f0@Class_10C613F0@@QAEHXZ
int Class_10C613F0::FUN_10c613f0()
{
    if (!Unknown0C)
        return -1;
    return Unknown0C->Unknown0C;
}

// FUNCTION: 0x10C61C20 ?FUN_10c61c20@Class_10E9CA9C@@UAEXPAVClass_10C61C20_Param@@@Z
void Class_10E9CA9C::FUN_10c61c20(Class_10C61C20_Param* p1)
{
    if (p1)
        p1->Virtual18(1);
}

// FUNCTION: 0x10C61CD0 ?FUN_10c61cd0@cResSkeletalAnimInfo@@UAEHXZ
int cResSkeletalAnimInfo::FUN_10c61cd0()
{
    if (Unknown14 != 0 && Unknown10 == Unknown14)
        return 1;
    return 0;
}
