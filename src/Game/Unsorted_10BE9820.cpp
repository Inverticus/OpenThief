// Game/Unsorted_10BE9820.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10BC4240_Param;

class Object_10BE9860
{
public:
    UNKNOWN_VIRTUALS(0, 18);
    virtual Struct_10BC4240_Param* Virtual18(int A, int B);
};

class State_Patrol
{
public:
    virtual void Virtual0();

    void FUN_10bc4240(Struct_10BC4240_Param* A, bool B);
    void FUN_10be9860(int A);

    int m_Id;
    Object_10BE9860* Unknown08;
    char Unknown0C[0x61];
    bool Unknown6D;
};

struct Struct_10BE9820
{
    char Unknown00[0x14];
    float Unknown14;
};

// FUNCTION: 0x10BE9820 ?FUN_10be9820@@YAHPAPAUStruct_10BE9820@@0@Z
int FUN_10be9820(Struct_10BE9820** A, Struct_10BE9820** B)
{
    if ((*A)->Unknown14 == (*B)->Unknown14)
        return 0;
    return (*A)->Unknown14 < (*B)->Unknown14 ? -1 : 1;
}

// FUNCTION: 0x10BE9860 ?FUN_10be9860@State_Patrol@@QAEXH@Z
void State_Patrol::FUN_10be9860(int A)
{
    int Id = m_Id;
    Object_10BE9860* Obj = Unknown08;
    Unknown6D = true;
    Struct_10BC4240_Param* Param = Obj->Virtual18(Id, A);
    FUN_10bc4240(Param, false);
}
