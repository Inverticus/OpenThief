// Game/AAIPawnController_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B9BEB0.h"
#include "Game/Class_10B9C450.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10AAF570.h"

class Class_10B9BAB0 { public: void FUN_10b9bab0(); };

class AAIPawn;

void FUN_10b9c060(AAIPawn* Pawn);

class GuardLinkType
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void Virtual23();
};

class AAIPawnController
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void Virtual23();
    UNKNOWN_VIRTUALS(24, 77);
    virtual void Virtual101(bool A);
    UNKNOWN_VIRTUALS(102, 5);
    virtual void Virtual107();

    char Unknown04[0xBC];
    AAIPawn* Pawn;
    char UnknownC4[0x54];
    Class_10B9BEB0* State;
};

// FUNCTION: 0x10B9C4A0 ?Virtual101@AAIPawnController@@UAEX_N@Z
void AAIPawnController::Virtual101(bool A)
{
    Class_10B9BEB0* Current = State;
    Class_10C7D570* Owner = (Class_10C7D570*)Current->Unknown10;
    if (Owner && Owner->FUN_10c7d570() != Pawn)
    {
        Virtual107();
        Current->FUN_10b9beb0();
    }
    if (!Current->Unknown10)
    {
        ((Class_10B9BAB0*)this)->FUN_10b9bab0();
        ((Class_10B9C450*)this)->FUN_10b9c450(A);
        FUN_10b9c060(Pawn);
    }
    else
    {
        ((Class_10C7D570*)Current->Unknown10)->Unknown64 = false;
        ((GuardLinkType*)((Class_10AAF570*)Current->Unknown00)->GetLinkType())->Virtual23();
    }
}
