// Game/Unsorted_10BBF5E0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BC2080.h"
#include "Game/Class_10C07ED0.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10BBFEF0.h"

class Class_1098E330
{
public:
    virtual void Virtual0();

    void GetPropertyValue(int Id, int* Out);
};

class APatrolPoint : public Class_1098E330
{
public:
    UNKNOWN_VIRTUALS(1, 94);
    virtual int FUN_10bc2e20(int Index);
};

extern Class_10FF667C* DAT_10ff667c;

class ACitySectionPopulationInfo
{
public:
    UNKNOWN_VIRTUALS(0, 60);
    virtual void FUN_10bc2f40(int p1);
};

class Class_10BBEFA0;

class Class_10BBEFC0;

struct Struct_10BBFEF0
{
    int Unknown00;
    int Unknown04;
    int* Unknown08;
};

// FUNCTION: 0x10BBFEF0 ?GetFirst@Class_10BBFEF0@@QAEHPAVClass_10BBEFC0@@@Z
int Class_10BBFEF0::GetFirst(Class_10BBEFC0* p1)
{
    if (Unknown00->Unknown00 == 0)
        return 0;
    return *Unknown00->Unknown08;
}

// FUNCTION: 0x10BC2080 ?FUN_10bc2080@Class_10BC2080@@QAEXPAVClass_10BBEFA0@@@Z
void Class_10BC2080::FUN_10bc2080(Class_10BBEFA0* p1)
{
    FUN_10bc1c00(Unknown00, p1);
}

// FUNCTION: 0x10BC2E20 ?FUN_10bc2e20@APatrolPoint@@UAEHH@Z
int APatrolPoint::FUN_10bc2e20(int Index)
{
    if (Index >= 8)
        return 0;
    int Base = Index;
    Index = 0;
    GetPropertyValue(Base + 0x2001da, &Index);
    return Index;
}

// FUNCTION: 0x10BC2F40 ?FUN_10bc2f40@ACitySectionPopulationInfo@@UAEXH@Z
void ACitySectionPopulationInfo::FUN_10bc2f40(int p1)
{
    DAT_10ff667c->Unknown30->UpdatePopulation();
}
