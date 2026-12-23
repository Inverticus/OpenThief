// Game/Class_10E6AC50_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cRemovableIntArray.h"

class Object_10A63310
{
public:
    virtual void Virtual0();
    virtual void Virtual1(int A);
};

class Class_10E6AC50
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 11);
    virtual void RemoveItemAt(int Index);

    char Unknown04[0x10];
    cRemovableIntArray m_Count;
};

// FUNCTION: 0x10A63310 ?RemoveItemAt@Class_10E6AC50@@UAEXH@Z
void Class_10E6AC50::RemoveItemAt(int Index)
{
    ((Object_10A63310**)m_Count.Data)[Index]->Virtual1(0);
    m_Count.EraseAt(Index);
}
