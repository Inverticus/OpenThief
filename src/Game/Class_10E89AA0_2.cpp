// Game/Class_10E89AA0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B92DB0.h"
#include "Game/Struct_10978840.h"

class Class_10970890;

// Game/Class_1098E330.h copied whole, with FUN_10978840 added and Virtual44's real return type (FCoords by value).
// The AActor base is left out: its UObject slots would move Virtual44 to slot 64; accepted units number this class's slots from 0.
class Class_1098E330
{
public:
    UNKNOWN_VIRTUALS(0, 44);
    virtual FCoords Virtual44();
    UNKNOWN_VIRTUALS(45, 41);

    int GetPropertyValue(int Id, int* Out);
    int FUN_10978840(int Id, Struct_10978840* Out);
    Class_10970890* FUN_10991eb0();
    int FUN_10b22000();

    char Pad00[0x4];
    char Pad04[0x20];
    int Unknown24;
    char Pad28[0x4];
    int Unknown2C;
    char Pad30[0x94];
    unsigned int m_Flags;
    char PadC8[0x2c];
    int UnknownF4;
    int UnknownF8;
    int UnknownFC;
    int Unknown100;
    int Unknown104;
    int Unknown108;
};

class Class_10E89AA0
{
public:
    void Init(float A, float B);
    void FUN_10da0ca0(Class_10B92DB0* A);

    char Pad00[0x4];
    Class_1098E330* m_Actor;
    int Unknown08;
};

// FUNCTION: 0x10B92F40 ?Init@Class_10E89AA0@@QAEXMM@Z
void Class_10E89AA0::Init(float A, float B)
{
    Class_10B92DB0 Obj;
    Obj.SetDefaults();
    if (m_Actor != 0)
    {
        Obj.Unknown40 = 0.0f;
        Obj.Unknown30.Y = B * 0.4536f;
        if (!m_Actor->GetPropertyValue(0x1002ab, (int*)&Obj.Unknown40))
        {
            Obj.Unknown40 = 0.5f;
        }
        Obj.Unknown44 = 0.0f;
        if (!m_Actor->GetPropertyValue(0x1002ac, (int*)&Obj.Unknown44))
        {
            Obj.Unknown44 = 0.4f;
        }
        Struct_10978840 Out;
        if (m_Actor->FUN_10978840(0x8053a, &Out))
        {
            Obj.Unknown30.Z = Out.Unknown00;
            Obj.Unknown3C = Out.Unknown04;
        }
        float Value2 = 0.0f;
        if (m_Actor->GetPropertyValue(0x100604, (int*)&Value2))
        {
            Obj.Unknown30.Z = Value2;
        }
        float Value3 = 0.0f;
        if (m_Actor->GetPropertyValue(0x100605, (int*)&Value3))
        {
            Obj.Unknown3C = Value3;
        }
        Obj.m_Coords = m_Actor->Virtual44();
    }
    Obj.Unknown30.X = A;
    Obj.Unknown48 = 2 + (Unknown08 != 0);
    FUN_10da0ca0(&Obj);
}
