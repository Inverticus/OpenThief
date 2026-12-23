// Game/Class_10E6BA00.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cIntArray.h"
#include "Game/Class_10AA6290.h"

Class_10905A90_Member* GetAllocator();

struct Struct_10C08690;

int FUN_10aa6040();

class Class_10A6E760_Virtual11
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3(int A, cIntArray& B);
};

class Class_10E6BA00
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 3);
    virtual void Virtual7(int A);
    UNKNOWN_VIRTUALS(8, 3);
    virtual Class_10A6E760_Virtual11* Virtual11(int A);

    void FUN_10a6e760(int A);
};

// FUNCTION: 0x10A6E760 ?FUN_10a6e760@Class_10E6BA00@@QAEXH@Z
void Class_10E6BA00::FUN_10a6e760(int A)
{
    Class_10A6E760_Virtual11* Obj = Virtual11(A);
    if (Obj)
    {
        cIntArray Items;
        Obj->Virtual3(A, Items);
    }
    Virtual7(A);
    ((Class_10AA6290*)FUN_10aa6040())->FUN_10aa6290(A);
}
