// Game/StateRequest.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"

Class_10905A90_Member* GetAllocator();

void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Block);

void operator delete(void* Block, const int& Tag, int A, int B, int C, int D);

struct Struct_10BC4240_Param;

struct StateRequest
{
    void* VTable;
};

class Class_10E9AA20 : public StateRequest
{
public:
    Class_10E9AA20(int Value);
    int Unknown04;
};

class Class_10E9AA2C : public StateRequest
{
public:
    Class_10E9AA2C(int Value);
    int Unknown04;
};

class Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 56);
    virtual bool Virtual66();
    void FUN_10bc4240(Struct_10BC4240_Param* Param, bool Force);
    char Unknown04[0x18];
    StateRequest* Pending;
    void ReplaceRequest(StateRequest* Next)
    {
        if (Pending) delete Pending;
        Pending = Next;
    }
};

// FUNCTION: 0x10BC4240 ?FUN_10bc4240@Class_10E8BE68@@QAEXPAUStruct_10BC4240_Param@@_N@Z
void Class_10E8BE68::FUN_10bc4240(Struct_10BC4240_Param* Param, bool Force)
{
    if (Virtual66() && !Force)
    {
        GetAllocator()->Virtual8(0, 0);
        ReplaceRequest(new (0, 0, 0, 0, 0) Class_10E9AA20((int)Param));
    }
    else
    {
        GetAllocator()->Virtual8(0, 0);
        ReplaceRequest(new (0, 0, 0, 0, 0) Class_10E9AA2C((int)Param));
    }
    GetAllocator()->Virtual9();
}
