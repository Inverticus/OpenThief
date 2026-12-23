// Game/Class_10E95780_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10AAF570_Result.h"
#include "Game/Class_10BA9EC0.h"
#include "Game/Class_10BFB8D0.h"
#include "Game/Class_10C01CE0.h"

class Class_10bf7f90 : public Class_10AAF570
{
public:
    void FUN_10bf7f90(int A, int B);
};

class Class_10BF7F90 : public Class_10bf7f90
{
};

class Class_10BC4160
{
public:
    virtual void Virtual0();

    Class_10BF7F90* FUN_10bc4160();
};

class Class_10BB8300
{
public:
    void ClearEntry();

    char Unknown00[8];
    Class_10BA9EC0* m_Owner;
};

class Class_10FF667C
{
public:
    char Unknown00[0x28];
    Class_10BFB8D0* Unknown28;
};

extern Class_10FF667C* DAT_10ff667c;

class Class_10E95780 : public Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void FUN_10be2b90(int A);

    void FUN_10be2a70();

    Class_10BB8300* Unknown04;
};

// FUNCTION: 0x10BE2B90 ?FUN_10be2b90@Class_10E95780@@UAEXH@Z
void Class_10E95780::FUN_10be2b90(int A)
{
    Class_10BF7F90* Result = FUN_10bc4160();
    if (Result)
    {
        if (((Class_10AAF570_Result*)Result->GetLinkType())->Virtual48() != 1)
            Result->FUN_10bf7f90(0, 1);
    }
    FUN_10be2a70();
    ((Class_10C01CE0*)Unknown04->m_Owner->FUN_10ba9ec0())->RemoveAll();
    Unknown04->ClearEntry();
    DAT_10ff667c->Unknown28->FUN_10bfb8d0(3);
}
