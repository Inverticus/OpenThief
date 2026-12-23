// Game/Class_10E68B10_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class FVector
{
public:
    float X, Y, Z;
};

class Class_10E6A9F8
{
public:
    virtual void Virtual0();
    void MarkDirty();
};

class Class_10E68B10 : public Class_10E6A9F8
{
public:
    UNKNOWN_VIRTUALS(1, 31);
    virtual void FUN_10a56c90(FVector* A);
    virtual FVector* Virtual33();

    char Unknown04[0x30];
    FVector Unknown34;
};

// FUNCTION: 0x10A56C90 ?FUN_10a56c90@Class_10E68B10@@UAEXPAVFVector@@@Z
void Class_10E68B10::FUN_10a56c90(FVector* A)
{
    FVector* Current = Virtual33();
    if (Current->X != A->X || Current->Y != A->Y || Current->Z != A->Z)
    {
        Unknown34 = *A;
        Class_10E6A9F8::MarkDirty();
    }
}
