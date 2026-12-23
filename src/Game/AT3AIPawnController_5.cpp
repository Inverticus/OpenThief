// Game/AT3AIPawnController_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B9C9C0.h"
#include "Game/Class_10E4CCD0.h"

// Ion Storm's placement new (0x10905C10).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

struct Struct_10964A20
{
    char Unknown00[8];
    Class_10B9C9C0* Unknown08;
};

class AT3AIPawnController
{
public:
    UNKNOWN_VIRTUALS(0, 106);
    virtual void FUN_10964a20();

    char Unknown04[0x114];
    Struct_10964A20* Unknown118;
};

// FUNCTION: 0x10964A20 ?FUN_10964a20@AT3AIPawnController@@UAEXXZ
void AT3AIPawnController::FUN_10964a20()
{
    Class_10B9C9C0* Obj = Unknown118->Unknown08;
    Obj->FUN_10b9c9c0(new(0, 0, 0, 0, 0) Class_10E4CCD0());
}
