// Game/Class_10E49EE0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E49EE0.h"
#include "Game/cD3DVertexBuffer.h"
#include "Game/Struct_10932ED0.h"
#include "Game/Class_10E49D1C.h"

class Class_10E49EE0_Owner
{
public:
    UNKNOWN_VIRTUALS(0, 9);
    virtual void Virtual9(Class_10E49EE0* Object);
};

// FUNCTION: 0x109341E0 ?AddRef@Class_10E49EE0@@UAEHXZ
int Class_10E49EE0::AddRef()
{
    return ++Unknown08;
}

// FUNCTION: 0x109341F0 ?Release@Class_10E49EE0@@UAEHXZ
int Class_10E49EE0::Release()
{
    int Count = --Unknown08;
    if (Count == 0)
    {
        ((Class_10E49EE0_Owner*)Unknown04)->Virtual9(this);
        delete this;
    }
    return Count;
}
