// Game/Class_10E960D8_11.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BB8A30.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10BFD210.h"
#include "Game/Class_10DC1750.h"
#include "Game/Class_10DC1750_Result.h"
#include "Game/Struct_10DC1750_Result_1C.h"

class Class_10BB8140;

class Object_10BE58C0;

// Copied whole from include/Game/Class_10BC9D40.h with Virtual26 to Virtual57 added (Virtual57 returns bool).
class Class_10BC9D40
{
public:
    UNKNOWN_VIRTUALS(0, 26);
    virtual void Virtual26();
    UNKNOWN_VIRTUALS(27, 30);
    virtual bool Virtual57();

    bool FUN_10bc9d40();
};

// Copied whole from include/Game/Class_10E960D8.h (its base dropped: the field sits at +4) with slot 74 named FUN_10be8680.
class Class_10E960D8
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void FUN_10be4250(bool A);
    UNKNOWN_VIRTUALS(21, 5);
    virtual void Virtual26();
    UNKNOWN_VIRTUALS(27, 30);
    virtual void Virtual57();
    UNKNOWN_VIRTUALS(58, 6);
    virtual void Serialize(Object_10BE58C0* Ar);
    virtual float FUN_10be4340();
    virtual void Virtual66();
    virtual void Virtual67();
    virtual int FUN_10be4170();
    UNKNOWN_VIRTUALS(69, 5);
    virtual bool FUN_10be8680();
    UNKNOWN_VIRTUALS(75, 12);

    Class_10E960D8(int A, int B);

    bool FUN_10be4540();
    void FUN_10be4ef0(Object_10BE58C0* Ar);
    void FUN_10be7ea0();
    void FUN_10be85b0();
    int FUN_10be4280();
    int FUN_10be42a0();
    void FUN_10be8f70();
    void FUN_10be8ee0();

    Class_10BB8140* Unknown04;
    char Pad08[0x60];
    int m_Interval;
    char Pad6C[0x8];
};

// FUNCTION: 0x10BE8680 ?FUN_10be8680@Class_10E960D8@@UAE_NXZ
bool Class_10E960D8::FUN_10be8680()
{
    if (!((Class_10BB8A30*)Unknown04)->GetCurrent()->Virtual57())
        return false;
    Class_10DC1750_Result* Result = ((Class_10DC1750*)((Class_10BB8A30*)Unknown04)->Unknown08)->FUN_10dc1750();
    Struct_10DC1750_Result_1C* List = &Result->Unknown1C;
    int Index = 0;
    for (; Index < List->Count; Index++)
    {
        if (List->Items[Index] == 0x13)
        {
            if (Index != -1)
                return false;
            break;
        }
    }
    Class_10BB8A30* Owner = (Class_10BB8A30*)Unknown04;
    float L = Owner->Unknown30.FUN_10bfc3a0();
    Class_10BBDB40* Value = ((Class_10BB8A30*)Unknown04)->Unknown08->FUN_10dbd510();
    float Y = Value->GetFloat(0x40100243);
    if (Y < L)
        return true;
    return false;
}
