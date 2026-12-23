// Game/Class_10E932A0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB8960.h"
#include "Game/Class_10bb8960_Result.h"

class cTacticMoveToPoint
{
public:
    virtual void Virtual0();

    void PopState();
};

class Class_10E932A0 : public cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 36);
    virtual bool FUN_10bd1e30();

    Class_10BB8960* Unknown04;
};

// FUNCTION: 0x10BD1E30 ?FUN_10bd1e30@Class_10E932A0@@UAE_NXZ
bool Class_10E932A0::FUN_10bd1e30()
{
    if (Unknown04->FUN_10bb8960()->Virtual36())
        PopState();
    return true;
}
