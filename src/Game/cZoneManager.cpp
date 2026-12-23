// Game/cZoneManager.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/Core.h"
#include "Game/cZoneManager.h"
#include "Engine/EngineClasses.h"
#include "Game/Class_109E2BD0.h"
#include "Game/Class_10F46DA0.h"

class AInfo;

struct Struct_109E2B40_Node;

struct Struct_109E2B40_Bucket
{
    int Count;
    Struct_109E2B40_Node* Head;
    Struct_109E2B40_Node* Tail;
};

struct Struct_109E2B40_Node
{
    Struct_109E2B40_Node* Next;
    Struct_109E2B40_Node* Prev;
    AZoneProperties* Unknown08;
};

struct Struct_109E3060
{
    char Unknown00[4];
    int Unknown04;
};

extern Class_10F46DA0* DAT_10f46da0;

// FUNCTION: 0x109E30D0 ?HandleEvent@cZoneManager@@UAEXHPAVUObject@@HH@Z
void cZoneManager::HandleEvent(int Event, UObject* A, int B, int C)
{
    switch (Event)
    {
    case 36:
    case 37:
        AddZone(A, B, C);
        break;
    case 38:
    case 39:
        RemoveZone(A, B, C);
        break;
    case 112:
        FUN_109e3060(A, B, C);
        break;
    }
}
