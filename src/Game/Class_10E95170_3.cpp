// Game/Class_10E95170_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cTacticMoveToPoint
{
public:
    virtual void Virtual0();

    bool FUN_10bc40e0();
    void PopState();
};

class Class_10E95170 : public cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void FUN_10bdf3f0();

    char Unknown04[0x3C];
    int m_State;
};

// FUNCTION: 0x10BDF3F0 ?FUN_10bdf3f0@Class_10E95170@@UAEXXZ
void Class_10E95170::FUN_10bdf3f0()
{
    if (m_State == 3)
    {
        PopState();
        return;
    }
    if (FUN_10bc40e0())
        PopState();
}
