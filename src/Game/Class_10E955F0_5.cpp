// Game/Class_10E955F0_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Engine/EngineClasses.h"
#include "Game/Class_109BC840.h"
#include "Game/Class_10C7D570.h"
#include "Game/Struct_10BDF7D0.h"
#include "Game/Class_10BAA580.h"

class Class_10E955F0
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void StartBlinding(int A);

    void FUN_10be0690(int A);

    Struct_10BDF7D0* Unknown04;
};

// FUNCTION: 0x10BE0B30 ?StartBlinding@Class_10E955F0@@UAEXH@Z
void Class_10E955F0::StartBlinding(int A)
{
    FUN_10be0690(A);
    ((APawn*)Unknown04->Unknown08->FUN_10c7d570())->IsBlinded = 1;
    if (Unknown04->Unknown08->FUN_10baa580())
        Unknown04->Unknown08->FUN_10baa580()->FUN_109b2920(1, 1.0f);
}
