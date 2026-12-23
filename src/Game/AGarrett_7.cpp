// Game/AGarrett_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cCitySectionManager.h"

struct Struct_10A465C0;

struct FsCitySectionGoal;

class cCitySectionManager;

cCitySectionManager* GetCitySectionManager();

class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 112);
    virtual struct Struct_10A465C0* GetGoal(int A);
    virtual void Virtual113();
    virtual int Virtual114();

    char Unknown04[0x210];
    FsCitySectionGoal* CitySectionGoals;
};

struct FsCitySectionGoal
{
    char Unknown00[4];
    char Unknown04[0x30];
};

class AGarrett : public APlayerPawn
{
public:
    virtual struct Struct_10A465C0* GetGoal(int Index);
};

// FUNCTION: 0x10B21A50 ?GetGoal@AGarrett@@UAEPAUStruct_10A465C0@@H@Z
struct Struct_10A465C0* AGarrett::GetGoal(int Index)
{
    int Count = Virtual114();
    if (Index >= 0 && Index < Count)
    {
        if (GetCitySectionManager()->FUN_10abf100())
            return (struct Struct_10A465C0*)CitySectionGoals[Index].Unknown04;
        return APlayerPawn::GetGoal(Index);
    }
    return 0;
}
