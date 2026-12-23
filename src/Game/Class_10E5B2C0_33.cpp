// Game/Class_10E5B2C0_33.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_1092E930.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16(int A);
    UNKNOWN_VIRTUALS(17, 54);
    virtual int Virtual71();
    UNKNOWN_VIRTUALS(72, 24);
    virtual int Virtual96();
    UNKNOWN_VIRTUALS(97, 12);
    virtual void Virtual109(int A);
    virtual void FUN_10a519a0();

    char Unknown04[0x118];
    int Unknown11C;
    Class_1092E930 Unknown120;
    Class_1092E930 Unknown12C;
};

// FUNCTION: 0x10A519A0 ?FUN_10a519a0@Class_10E5B2C0@@UAEXXZ
void Class_10E5B2C0::FUN_10a519a0()
{
    int Index = Virtual71();
    int Next = Index + 1;
    if (Unknown120.m_Count < Next)
        Unknown120.SetCount(Next);
    if (Unknown12C.m_Count < Next)
        Unknown12C.SetCount(Next);
    if (Index < 0 || Index >= Virtual96() || ((int*)Unknown12C.m_Data)[Index] == 0)
        Index = 0;
    if (((int*)Unknown120.m_Data)[Index] == 0)
        Virtual109(Index);
    int Old = Unknown11C;
    int New = ((int*)Unknown120.m_Data)[Index];
    Unknown11C = New;
    if (Old != New)
        Virtual16(0);
}
