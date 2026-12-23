// Game/Class_10E7BF50.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E83420
{
public:
    virtual void Virtual0();
    void FUN_10b45ca0();
};

class Class_10E7BF50_Member
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10E7BF50 : public Class_10E83420
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 44);
    virtual void FUN_10b32d70();

    char Unknown04[0x160];
    Class_10E7BF50_Member* Unknown164;
    char Unknown168[0x34];
    Class_10E7BF50_Member* Unknown19C;
    Class_10E7BF50_Member* Unknown1A0;
};

// FUNCTION: 0x10B32D70 ?FUN_10b32d70@Class_10E7BF50@@UAEXXZ
void Class_10E7BF50::FUN_10b32d70()
{
    FUN_10b45ca0();
    if (Unknown19C)
        Unknown19C->Virtual70(0);
    if (Unknown1A0)
        Unknown1A0->Virtual70(0);
    if (Unknown164)
        Unknown164->Virtual70(0);
}
