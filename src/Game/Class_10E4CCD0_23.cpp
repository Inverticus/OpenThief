// Game/Class_10E4CCD0_23.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

// Ion Storm's placement new and its delete (0x10905C10; the delete folded into ::operator delete).
#include "Core/VTable.h"

void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

struct Struct_10B98E00;

class Class_10E94698
{
public:
    Class_10E94698(int A, int B, int C, int D);

    char Unknown00[0x70];
};

class Class_10E4CCD0
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual Class_10E94698* FUN_10b984e0(Struct_10B98E00* A, int B, int C);
};

// FUNCTION: 0x10B984E0 ?FUN_10b984e0@Class_10E4CCD0@@UAEPAVClass_10E94698@@PAUStruct_10B98E00@@HH@Z
Class_10E94698* Class_10E4CCD0::FUN_10b984e0(Struct_10B98E00* A, int B, int C)
{
    return new(0, 0, 0, 0, 0) Class_10E94698((int)A, (int)this, B, C);
}
