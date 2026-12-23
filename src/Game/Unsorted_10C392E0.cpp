// Game/Unsorted_10C392E0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10DC1750.h"
#include "Game/Class_10DC1750_Result.h"
#include "Game/Struct_10DC1750_Result_1C.h"
#include "Game/Class_10C39880.h"

float GetFrameDeltaTime();

class Class_10C39880_Result
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual int Virtual5();
};

class Class_10C39880_Unknown48
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 28);
    virtual void* Virtual34();
    UNKNOWN_VIRTUALS(35, 4);
    virtual Class_10C39880_Result* Virtual39();
};

// FUNCTION: 0x10C39880 ?FUN_10c39880@Class_10C39880@@QAE_NXZ
bool Class_10C39880::FUN_10c39880()
{
    Class_10DC1750_Result* Result = ((Class_10DC1750*)Unknown48->Virtual34())->FUN_10dc1750();
    Struct_10DC1750_Result_1C* List = &Result->Unknown1C;
    int Index = 0;
    for (; Index < List->Count; Index++)
    {
        if (List->Items[Index] == 0x18)
        {
            if (Index != -1)
                return true;
            break;
        }
    }
    Class_10C39880_Result* P = Unknown48->Virtual39();
    if (P == 0 || P->Virtual5() == 0)
    {
        double Remaining = UnknownDC;
        UnknownDC = Remaining - GetFrameDeltaTime();
        if (UnknownDC < 0.0f)
        {
            UnknownDC = UnknownDC + 0.1f;
            return true;
        }
    }
    return false;
}
