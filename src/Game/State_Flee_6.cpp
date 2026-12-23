// Game/State_Flee_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Object_10BEBDC0
{
public:
    virtual int Virtual0();
};

class cTacticMoveToPoint
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 22);
    virtual void FUN_10bcac50(int A, int B, int C, int D, int E);
};

class State_Flee : public cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(24, 13);
    virtual void FUN_10bebdc0(Object_10BEBDC0* A);

    void FUN_10bebc70();

    char Unknown04[0x60];
    bool Unknown64;
};

// FUNCTION: 0x10BEBDC0 ?FUN_10bebdc0@State_Flee@@UAEXPAVObject_10BEBDC0@@@Z
void State_Flee::FUN_10bebdc0(Object_10BEBDC0* A)
{
    if (!Unknown64)
    {
        switch (A->Virtual0())
        {
        case 0:
        case 9:
        case 11:
        case 12:
        case 13:
            FUN_10bebc70();
            break;
        }
    }
}
