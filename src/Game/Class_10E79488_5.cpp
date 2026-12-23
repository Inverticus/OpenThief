// Game/Class_10E79488_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10E79488.h"

class APawn;

class APlayerPawn
{
    DECLARE_CLASS(APlayerPawn, APawn, 0x0, Engine)

public:
    UNKNOWN_VIRTUALS(0, 113);
    virtual void Virtual113();
};

struct Struct_10AA3520
{
    char Unknown00[8];
    UObject* Unknown08;
};

extern Struct_10AA3520* DAT_10f35dec;

// FUNCTION: 0x10B1BEA0 ?FUN_10b1bea0@Class_10E79488@@UAEXXZ
void Class_10E79488::FUN_10b1bea0()
{
    Cast<APlayerPawn>(DAT_10f35dec->Unknown08)->Virtual113();
}
