// Game/Class_10E4CCD0_34.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10BC4160.h"
#include "Game/Class_10E92000.h"

// Ion Storm's placement new and its delete (0x10905C10; the delete folded into ::operator delete).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

struct Struct_10B98E00
{
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

int FUN_10bcbb20();

class Class_10E95288;

class Class_10E4CCD0
{
public:
    virtual void Virtual0();
    virtual Class_10E95288* FUN_10b98e00(Struct_10B98E00* A);
    UNKNOWN_VIRTUALS(2, 18);
    virtual Class_10E92000* FUN_10b99aa0(Struct_10B98E00* A, int B);
};

// FUNCTION: 0x10B99AA0 ?FUN_10b99aa0@Class_10E4CCD0@@UAEPAVClass_10E92000@@PAUStruct_10B98E00@@H@Z
Class_10E92000* Class_10E4CCD0::FUN_10b99aa0(Struct_10B98E00* A, int B)
{
    int Id = FUN_10bcbb20();
    if (Id && A->Unknown08->FUN_10dbd510(Id)->GetFloat() > 0.0f)
        return new(0, 0, 0, 0, 0) Class_10E92000((int)A, (int)this, B);
    return 0;
}
