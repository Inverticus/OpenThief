// Game/Class_10E4CCD0_21.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

// Ion Storm's placement new and its delete (0x10905C10; the delete folded into ::operator delete).
#include "Core/VTable.h"

void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

struct Struct_10B98E00;

class cMeleeStrafeTarget
{
public:
    cMeleeStrafeTarget(int A, int B, int C, int D);

    char Unknown00[0x74];
};

class Class_10E4CCD0
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual cMeleeStrafeTarget* CreateMeleeStrafeTarget(Struct_10B98E00* A, int B, int C);
};

// FUNCTION: 0x10B98320 ?CreateMeleeStrafeTarget@Class_10E4CCD0@@UAEPAVcMeleeStrafeTarget@@PAUStruct_10B98E00@@HH@Z
cMeleeStrafeTarget* Class_10E4CCD0::CreateMeleeStrafeTarget(Struct_10B98E00* A, int B, int C)
{
    return new(0, 0, 0, 0, 0) cMeleeStrafeTarget((int)A, (int)this, B, C);
}
