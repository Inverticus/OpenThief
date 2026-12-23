// Game/AGarrett_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cCitySectionManager.h"
#include "Game/Struct_10ABF1B0.h"

class FName
{
public:
    int Unknown00;
};

struct FsGoal;

cCitySectionManager* GetCitySectionManager();

class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 113);
    virtual FsGoal* FindGoal(const FName& A);
};

class AGarrett : public APlayerPawn
{
public:
    virtual FsGoal* FindGoal(const FName& A);
};

// FUNCTION: 0x10B212A0 ?FindGoal@AGarrett@@UAEPAUFsGoal@@ABVFName@@@Z
FsGoal* AGarrett::FindGoal(const FName& A)
{
    if (GetCitySectionManager()->FUN_10abf100())
    {
        Struct_10ABF1B0* Found = GetCitySectionManager()->FindCitySectionGoal(A.Unknown00);
        if (Found)
            return (FsGoal*)&Found->Unknown04;
        return 0;
    }
    return APlayerPawn::FindGoal(A);
}
