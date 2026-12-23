// Game/Unsorted_10B2EFB0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B2F050.h"
#include "Game/Struct_10B2E690.h"
#include "Game/Class_10B2E690.h"

// Ion Storm's placement new (0x10905C10).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

class Class_10B2F050_Member
{
public:
    UNKNOWN_VIRTUALS(0, 17);
    virtual const Struct_10B2E690& Virtual17();
    UNKNOWN_VIRTUALS(18, 60);
    virtual void Virtual78(Class_10B2E690* Obj);
};

// FUNCTION: 0x10B2F050 ?FUN_10b2f050@Class_10B2F050@@QAEXABUStruct_10B2E690@@H@Z
void Class_10B2F050::FUN_10b2f050(const Struct_10B2E690& A, int B)
{
    if (Unknown124 != 0)
    {
        Class_10B2E690* Obj = new(0, 0, 0, 0, 0) Class_10B2E690;
        Obj->Init(Unknown124->Virtual17(), A, B);
        Unknown124->Virtual78(Obj);
    }
}
