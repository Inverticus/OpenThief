// Game/Unsorted_10B7AC90.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B7AC90.h"
#include "Game/Class_10B7AD20.h"

class Class_109B5DB0
{
public:
    float FUN_109b5db0(int A, int B);
};

extern float DAT_10eafbdc;

class Class_109B6CD0
{
public:
    UNKNOWN_VIRTUALS(0, 60);
    virtual void Virtual60(int A);

    void FUN_109b6cd0(int A);
};

// FUNCTION: 0x10B7AC90 ?FUN_10b7ac90@Class_10B7AC90@@QAEX_N@Z
void Class_10B7AC90::FUN_10b7ac90(bool A)
{
    Unknown04->Virtual60(Unknown14);
    Unknown04->FUN_109b6cd0(!A);
}

// FUNCTION: 0x10B7AD20 ?GetValue@Class_10B7AD20@@QAEMH@Z
float Class_10B7AD20::GetValue(int Index)
{
    if (m_NumValues > Index)
        return Unknown04->FUN_109b5db0(Unknown14, Index);
    return DAT_10eafbdc;
}
