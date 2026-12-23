// Game/APlayerPawn_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

struct FsGoal
{
    FName GoalName;
    char Unknown04[0x2C];
};

class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 113);
    virtual FsGoal* FindGoal(const FName& Name);

    char Unknown04[0x204];
    TArray<FsGoal> Goals;
};

// FUNCTION: 0x10A46580 ?FindGoal@APlayerPawn@@UAEPAUFsGoal@@ABVFName@@@Z
FsGoal* APlayerPawn::FindGoal(const FName& Name)
{
    for (int i = 0; i < Goals.Num(); i++)
    {
        if (Goals(i).GoalName == Name)
            return &Goals(i);
    }
    return 0;
}
