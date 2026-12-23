// Game/Unsorted_10C665F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C56E40.h"
#include "Game/Class_10C4B2A0.h"
#include "Game/Class_10C66610.h"

class Class_10C66610_Item
{
public:
    char Unknown00[0x4];
    int Unknown04;
};

class Class_10C66610_Base
{
public:
    UNKNOWN_VIRTUALS(0, 3);
};

class Class_10C66610_A : public Class_10C66610_Base
{
public:
    virtual void Virtual3(Class_10C66610_Item* Item);
};

class Class_10C66610_B : public Class_10C66610_Base
{
public:
    virtual int Virtual3();
};

class Class_10C66610_Obj
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 10);
    virtual void Virtual14();
    UNKNOWN_VIRTUALS(15, 6);
    virtual Class_10C56E40 Virtual21();
    UNKNOWN_VIRTUALS(22, 5);
    virtual Class_10C56E40 Virtual27(Class_10C56E40& Owner);
};

Class_10C4B2A0* GetCadenceFactory();

Class_10C66610_Item* FUN_10d3f2e0(int A);

void FUN_10d3f2c0(Class_10C66610_Item** Item);

// FUNCTION: 0x10C66610 ?FUN_10c66610@Class_10C66610@@QAEXH@Z
void Class_10C66610::FUN_10c66610(int A)
{
    Class_10C66610_Obj* Obj = GetCadenceFactory()->Virtual14();
    Class_10C66610_Item* Item = FUN_10d3f2e0(1);
    Item->Unknown04 = A;
    Class_10C56E40 Owner = Obj->Virtual21();
    ((Class_10C66610_A*)Owner.Unknown00)->Virtual3(Item);
    Class_10C56E40 Target = Obj->Virtual27(Owner);
    Unknown70 = ((Class_10C66610_B*)Target.Unknown00)->Virtual3();
    FUN_10d3f2c0(&Item);
    Unknown18 = A;
}
