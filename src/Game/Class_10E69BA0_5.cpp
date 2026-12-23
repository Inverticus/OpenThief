// Game/Class_10E69BA0_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/cIntArray.h"

void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

class Class_10E69BA0
{
public:
    UNKNOWN_VIRTUALS(0, 119);
    virtual void FUN_10a5f160(const FString& Name);

    char Unknown04[0x13C];
    cIntArray Unknown140;
};

// FUNCTION: 0x10A5F160 ?FUN_10a5f160@Class_10E69BA0@@UAEXABVFString@@@Z
void Class_10E69BA0::FUN_10a5f160(const FString& Name)
{
    FString* Copy = new(0, 0, 0, 0, 0) FString(Name);
    cIntArray* List = &Unknown140;
    int Index = List->Count;
    List->SetCount(Index + 1);
    List->Data[Index] = (int)Copy;
}
