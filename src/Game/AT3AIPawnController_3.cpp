// Game/AT3AIPawnController_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10AAF570_Field10.h"

struct Struct_10B9BC10_Unknown10
{
    char Unknown00[0x64];
    bool Unknown64;
};

struct Struct_10B9BC10
{
    Class_10AAF570* Unknown00;
    char Unknown04[0xC];
    Struct_10B9BC10_Unknown10* Unknown10;
};

class APawn;

class AT3AIPawnController
{
public:
    UNKNOWN_VIRTUALS(0, 22);
    virtual void Virtual22();
    UNKNOWN_VIRTUALS(23, 79);
    virtual void FUN_10b9bc10();

    char Unknown04[0xBC];
    APawn* Pawn;
    char Unknown0C4[0x54];
    Struct_10B9BC10* pad0;
};

// FUNCTION: 0x10B9BC10 ?FUN_10b9bc10@AT3AIPawnController@@UAEXXZ
void AT3AIPawnController::FUN_10b9bc10()
{
    if (Pawn)
    {
        Struct_10B9BC10* Item = pad0;
        if (Item)
        {
            ((Class_10AAF570_Field10*)Item->Unknown00->GetLinkType())->Virtual22();
            Item->Unknown10->Unknown64 = true;
        }
    }
}
