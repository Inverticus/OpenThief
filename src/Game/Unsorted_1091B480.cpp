// Game/Unsorted_1091B480.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Game/cString.h"
#include "Game/Class_1091B3F0.h"
#include "Game/Class_1090A780.h"
#include "Game/Class_1091B480.h"
#include "Game/Class_1091B480_Node.h"

struct Item_1091B3F0
{
    cString Unknown00;
    cString Unknown04;
    int Unknown08;
    int Unknown0C;
    int Unknown10;
};

// Ion Storm's placement new (0x10905C10).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr);

// FUNCTION: 0x1091B560 ?CopyFrom@Class_1091B3F0@@QAEXABV1@@Z
void Class_1091B3F0::CopyFrom(const Class_1091B3F0& Other)
{
    SetCount(Other.Count);
    for (int i = 0; i < Count; i++)
        Items[i] = Other.Items[i];
}
