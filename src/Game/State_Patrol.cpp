// Game/State_Patrol.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10BC4240_Param;

class cTacticMoveToPoint
{
public:
    virtual void Virtual0();

    void PopState();
};

class State_Patrol : public cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void FUN_10becfd0();

    void FUN_10bc4240(Struct_10BC4240_Param* A, bool B);
    void FUN_10bece10();

    char m_Id[0x45];
    char Unknown49;
    char Unknown4A[2];
    Struct_10BC4240_Param* Unknown4C;
};

// FUNCTION: 0x10BECFD0 ?FUN_10becfd0@State_Patrol@@UAEXXZ
void State_Patrol::FUN_10becfd0()
{
    if (Unknown4C)
        FUN_10bc4240(Unknown4C, false);
    else if (Unknown49 == 1)
        PopState();
    else
        FUN_10bece10();
}
