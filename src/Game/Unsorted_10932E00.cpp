// Game/Unsorted_10932E00.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C49740.h"
#include "Game/cString.h"

struct Group_10BA14C0;

struct Struct_10C32C30;

struct Entry_10C32C30
{
public:
    union
    {
        Entry_10C32C30* Next;
        Struct_10C32C30* Unknown00;
        int Count;
    };
    union
    {
        Entry_10C32C30* Prev;
        int Unknown04;
    };
    Group_10BA14C0* Data;
    char Unknown0C[0x90];
    int Unknown9C;
};

class Class_10E4A668
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual ~Class_10E4A668();
};

cString FUN_10932a70(const char* Name);

Class_10E4A668* FUN_10955860(const char* Name);

int CreateNamedEntry(int A, Class_10E4A668* P);

void InsertNamedEntry(int A, int B);

extern Class_10C49740 DAT_10eff31c;

// FUNCTION: 0x10932E00 ?AcquireByName@@YAHPBD@Z
int AcquireByName(const char* Name)
{
    cString Key = FUN_10932a70(Name);
    Entry_10C32C30* Found = 0;
    DAT_10eff31c.FUN_10c49740((int*)&Key, &Found);
    int Result;
    if (Found)
    {
        Result = (int)Found;
        Found->Unknown9C += 1;
    }
    else
    {
        Class_10E4A668* Obj = FUN_10955860(Name);
        if (Obj)
        {
            Result = CreateNamedEntry((int)&Key, Obj);
            InsertNamedEntry((int)&Key, Result);
            delete Obj;
        }
        else
        {
            Result = 0;
        }
    }
    return Result;
}
