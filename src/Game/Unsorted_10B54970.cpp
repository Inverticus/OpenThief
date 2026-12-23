// Game/Unsorted_10B54970.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B54FE0.h"
#include "Game/Class_10B55000.h"

class Object_10B55000
{
public:
    UNKNOWN_VIRTUALS(0, 109);
    virtual void Virtual109();
    virtual bool Virtual110(int A, int B);
};

class Class_10B54FE0_Field154
{
public:
    UNKNOWN_VIRTUALS(0, 109);
    virtual void Virtual109(int A);
};

// FUNCTION: 0x10B54FE0 ?FUN_10b54fe0@Class_10B54FE0@@QAEXH@Z
void Class_10B54FE0::FUN_10b54fe0(int A)
{
    if (Unknown154)
        Unknown154->Virtual109(A);
}

// FUNCTION: 0x10B55000 ?FUN_10b55000@Class_10B55000@@QAE_NHHH@Z
bool Class_10B55000::FUN_10b55000(int A, int B, int C)
{
    if (Unknown154)
        return Unknown154->Virtual110(A, B);
    return false;
}
