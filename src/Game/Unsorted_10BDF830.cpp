// Game/Unsorted_10BDF830.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Info_10BDF870
{
    char Unknown00[0x1C];
    unsigned char Unknown1C;
};

class Class_10E955F0
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual bool FUN_10bdf870(Info_10BDF870* p1);
};

extern void* DAT_10e954d0[];

class Class_10E90D70
{
public:
    Class_10E90D70(int A, int B);

    void** Unknown00;
    int Unknown04[15];
};

class Class_10E95050 : public Class_10E90D70
{
public:
    Class_10E95050(int A, int B);

    int Unknown40;
    int Unknown44;
};

class State_MunchCorpse : public Class_10E95050
{
public:
    State_MunchCorpse* Construct(int A, int B, int C);

    int Unknown48;
    float Unknown4C;
    float Unknown50;
};

// FUNCTION: 0x10BDF870 ?FUN_10bdf870@Class_10E955F0@@UAE_NPAUInfo_10BDF870@@@Z
bool Class_10E955F0::FUN_10bdf870(Info_10BDF870* p1)
{
    return p1->Unknown1C == 4;
}

// FUNCTION: 0x10BDF890 ?Construct@State_MunchCorpse@@QAEPAV1@HHH@Z
State_MunchCorpse* State_MunchCorpse::Construct(int A, int B, int C)
{
    this->Class_10E95050::Class_10E95050(A, B);
    Unknown00 = DAT_10e954d0;
    Unknown48 = C;
    Unknown4C = -1.0f;
    Unknown50 = 1.5f;
    return this;
}
