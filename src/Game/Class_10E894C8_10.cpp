// Game/Class_10E894C8_10.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Object_10B92CC0
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 7);
    virtual void Virtual14();

    int Unknown04;
};

class Class_10E894C8
{
public:
    virtual void Virtual0();
    virtual void FUN_10b92cc0();
    UNKNOWN_VIRTUALS(2, 4);
    virtual Object_10B92CC0* Virtual6();
};

// FUNCTION: 0x10B92CC0 ?FUN_10b92cc0@Class_10E894C8@@UAEXXZ
void Class_10E894C8::FUN_10b92cc0()
{
    Object_10B92CC0* Obj = Virtual6();
    if (Obj && Obj->Unknown04 == 2)
        Obj->Virtual14();
}
