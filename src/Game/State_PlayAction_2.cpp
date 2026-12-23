// Game/State_PlayAction_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10bf7f90
{
public:
    void FUN_10bf7f90(int A, int B);
};

class Class_10BF7F90 : public Class_10bf7f90
{
};

class Class_10BC4160
{
public:
    virtual void Virtual0();

    Class_10BF7F90* FUN_10bc4160();
};

class State_PlayAction : public Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(1, 19);
    virtual void FUN_10bd0240(bool A);
};

// FUNCTION: 0x10BD0240 ?FUN_10bd0240@State_PlayAction@@UAEX_N@Z
void State_PlayAction::FUN_10bd0240(bool A)
{
    if (!A)
        FUN_10bc4160()->FUN_10bf7f90(0, 1);
}
