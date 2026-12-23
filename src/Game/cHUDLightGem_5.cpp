// Game/cHUDLightGem_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10B2BC90_Unknown.h"
#include "Game/Class_10E68F8C.h"

extern void* DAT_10e7b558[];

extern float DAT_10e49684;

void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

class Class_10E7B558
{
public:
    Class_10E7B558()
    {
        Unknown04 = 1.0f;
        Unknown08 = 0;
        VTable = DAT_10e7b558;
    }

    void** VTable;
    float Unknown04;
    int Unknown08;
};

class Object_10B2BF10 : public Class_10E7B558
{
public:
    Class_10E68F8C Unknown0C;
};

class Class_10B2BF10_Param0
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 5);
    virtual int Virtual6(void* A);
    virtual void Virtual7();
    virtual void Virtual8();
    UNKNOWN_VIRTUALS(9, 47);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 20);
    virtual void Virtual77(Class_10E7B558* A);
};

class cHUDLightGem
{
public:
    Class_10B2BC90_Unknown* GetItem(int Index);
    void FUN_10b2bf10(Class_10B2BF10_Param0* Target, int Index, int Unknown);

    char Unknown00[0xB8];
    int m_Count;
    char UnknownBC[4];
    int* m_Items;
    char UnknownC4[0x58];
    int Unknown11C;
    char Unknown120[8];
    int Unknown128[1];
};

// FUNCTION: 0x10B2BF10 ?FUN_10b2bf10@cHUDLightGem@@QAEXPAVClass_10B2BF10_Param0@@HH@Z
void cHUDLightGem::FUN_10b2bf10(Class_10B2BF10_Param0* Target, int Index, int Unknown)
{
    Object_10B2BF10* Obj = new(0, 0, 0, 0, 0) Object_10B2BF10;
    char Buffer[12];
    FVector Vector;
    Class_10B2BC90_Unknown* Elem = GetItem(Unknown128[Index]);
    if (Elem)
        Vector = *Elem->Virtual8();
    else
    {
        Vector.X = 0.0f;
        Vector.Y = 0.0f;
        Vector.Z = 0.0f;
    }
    int Result = Target->Virtual6(Buffer);
    Obj->Unknown0C.Virtual0(Result, &Vector, 0.35f);
    float Scale;
    if (Unknown11C == 0)
        Scale = DAT_10e49684;
    else
    {
        if (Unknown11C < 0)
            Scale = (float)(1 - Unknown11C);
        else
            Scale = (float)(Unknown11C + 1);
        if (Scale > 6.0f)
            Scale = 6.0f;
    }
    Obj->Unknown04 = Scale;
    Target->Virtual77(Obj);
    Target->Virtual56(1);
}
