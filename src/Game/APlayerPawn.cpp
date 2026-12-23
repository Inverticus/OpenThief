// Game/APlayerPawn.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 113);
    virtual void* Virtual113(int Param);
    virtual void Virtual114();
    virtual void Virtual115();
    virtual bool HasGoal(int Param);
};

// FUNCTION: 0x10A46360 ?HasGoal@APlayerPawn@@UAE_NH@Z
bool APlayerPawn::HasGoal(int Param)
{
    return Virtual113(Param) != 0;
}
