// Game/Unsorted_10A7DB20.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_1096D780.h"

class Class_10A7DB20_Get
{
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual void VirtualA();
    virtual void VirtualB();
    virtual void VirtualC();
    virtual void VirtualD();
    virtual void VirtualE();
    virtual void VirtualF();
    UNKNOWN_VIRTUALS(10, 10);
    virtual void Virtual1A();
    virtual void Virtual1B();
    virtual void Virtual1C();
    virtual void Virtual1D();
    virtual void Virtual1E();
    virtual void Virtual1F();
    UNKNOWN_VIRTUALS(20, 10);
    virtual void Virtual2A();
    virtual void Virtual2B();
    virtual void Virtual44(Class_1096D780* Item, int B);
};

class Class_10E6BEA8
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void FUN_10a7db20();

    int Unknown04;
    int Unknown08;
    Class_1096D780** Unknown0C;
    int Unknown10;
};

// FUNCTION: 0x10A7DB20 ?FUN_10a7db20@Class_10E6BEA8@@UAEXXZ
void Class_10E6BEA8::FUN_10a7db20()
{
    for (int i = 0; i < Unknown04; i++)
    {
        Class_1096D780* Item = Unknown0C[i];
        if (Item)
        {
            Class_10A7DB20_Get* Target = (Class_10A7DB20_Get*)Item->Get();
            Target->Virtual44(Item, 0);
            Unknown0C[i] = 0;
        }
    }
    Unknown10 = 0;
}
