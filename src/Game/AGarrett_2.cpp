// Game/AGarrett_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cCitySectionManager.h"
#include "Game/Class_10B22640.h"

cCitySectionManager* GetCitySectionManager();

class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 115);
    virtual void ClearGoals();

    char Unknown04[0x210];
    Class_10B22640 CitySectionGoals;
};

class AGarrett : public APlayerPawn
{
public:
    virtual void ClearGoals();
};

// FUNCTION: 0x10B22690 ?ClearGoals@AGarrett@@UAEXXZ
void AGarrett::ClearGoals()
{
    if (GetCitySectionManager()->FUN_10abf100())
        CitySectionGoals.Clear(0);
    else
        APlayerPawn::ClearGoals();
}
