// Game/AAIPawnController_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B9BEB0.h"

class AController
{
public:
    virtual void Unknown00();

    char Unknown04[0x110];
};

class AAIController : public AController
{
};

class AAIPawnController : public AAIController
{
public:
    virtual void Unknown00();
    UNKNOWN_VIRTUALS(1, 106);
    virtual void Virtual107();

    unsigned int initialized : 1;
    Class_10B9BEB0* Unknown118;
};

// FUNCTION: 0x10B9C520 ?Unknown00@AAIPawnController@@UAEXXZ
void AAIPawnController::Unknown00()
{
    if (Unknown118)
    {
        Virtual107();
        Class_10B9BEB0* Object = Unknown118;
        if (Object)
        {
            Unknown118 = 0;
            Object->FUN_10b9beb0();
            ::operator delete(Object);
        }
    }
    AAIController::Unknown00();
}
