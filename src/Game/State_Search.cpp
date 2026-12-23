// Game/State_Search.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C88610.h"

struct Struct_10BD6A90
{
    char Unknown00[0x30];
    Class_10C88610 Unknown30;
};

class State_Search
{
public:
    UNKNOWN_VIRTUALS(0, 79);
    virtual void FUN_10bd6a90(int A, int B, int C);

    void FUN_10bd6430();
    void FUN_10bd6550(int A, void* B, int C);

    Struct_10BD6A90* m_Owner;
};

// FUNCTION: 0x10BD6A90 ?FUN_10bd6a90@State_Search@@UAEXHHH@Z
void State_Search::FUN_10bd6a90(int A, int B, int C)
{
    FUN_10bd6430();
    Struct_10BD6A90* Owner = m_Owner;
    void* Object = Owner->Unknown30.FUN_10c88610();
    FUN_10bd6550(A, Object, C);
}
