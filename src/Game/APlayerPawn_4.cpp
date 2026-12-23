// Game/APlayerPawn_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_10A46390.h"

class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 113);
    virtual Struct_10A46390* Virtual113(int Param);
    UNKNOWN_VIRTUALS(114, 4);
    virtual int GetGoalState(int Param);
};

// FUNCTION: 0x10A46390 ?GetGoalState@APlayerPawn@@UAEHH@Z
int APlayerPawn::GetGoalState(int Param)
{
    Struct_10A46390* Info = Virtual113(Param);
    if (Info)
        return Info->GoalState;
    return 5;
}
