// Game/Class_10E955F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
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
    UNKNOWN_VIRTUALS(0, 21);
    virtual void StopBlinding();

    Struct_10BDF7D0* Unknown04;
};

// FUNCTION: 0x10BDF7D0 ?StopBlinding@Class_10E955F0@@UAEXXZ
void Class_10E955F0::StopBlinding()
{
    ((APawn*)Unknown04->Unknown08->FUN_10c7d570())->IsBlinded = 0;
    if (Unknown04->Unknown08->FUN_10baa580())
        Unknown04->Unknown08->FUN_10baa580()->FUN_109b2920(0, 1.0f);
}
