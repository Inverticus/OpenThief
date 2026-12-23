// Game/Unsorted_10BD0270.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class State_Search
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void FUN_10bd17e0(int A);

    char m_Owner[0x3C];
    int Unknown40;
    char Unknown44[0xC0];
    int Unknown104;
};

extern void* DAT_10e93148[];

class Class_10E90D70
{
public:
    Class_10E90D70(int A, int B);

    void** Unknown00;
    int Unknown04[15];
};

class State_PlayAnim : public Class_10E90D70
{
public:
    State_PlayAnim* Construct(int A, int B, int C, bool D);

    int m_Items[3];
    int Unknown4C;
    int Unknown50;
    bool Unknown54;
    bool Unknown55;
};

// FUNCTION: 0x10BD0990 ?Construct@State_PlayAnim@@QAEPAV1@HHH_N@Z
State_PlayAnim* State_PlayAnim::Construct(int A, int B, int C, bool D)
{
    this->Class_10E90D70::Class_10E90D70(A, B);
    Unknown00 = DAT_10e93148;
    for (int i = 0; i < 3; i++)
        m_Items[i] = 0;
    Unknown4C = C;
    Unknown50 = 0;
    Unknown54 = D;
    Unknown55 = 0;
    return this;
}

// FUNCTION: 0x10BD17E0 ?FUN_10bd17e0@State_Search@@UAEXH@Z
void State_Search::FUN_10bd17e0(int A)
{
    if (Unknown104 == A)
        Unknown104 = 0;
    if (Unknown40 == A)
        Unknown40 = 0;
}
