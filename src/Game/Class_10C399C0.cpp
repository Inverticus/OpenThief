// Game/Class_10C399C0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10C399C0.h"
#include "Game/Struct_10C05A50.h"
#include "Game/Struct_10C3D0A0.h"
#include "Game/Class_10C38D90_Unknown48.h"

struct Struct_10C38D90_Pos : public Struct_10C05A50
{
    float Unknown08;
};

float Distance2D(const Struct_10C05A50* A, const Struct_10C05A50* B);

// Copied from include/Game/Class_1098E330.h without its engine base (the base's slots would shift the vtable);
// Virtual70 takes the vector it writes (the header's has no argument).
class Class_10970890;

class Class_1098E330
{
public:
    UNKNOWN_VIRTUALS(0, 34);
    virtual void Virtual34();
    UNKNOWN_VIRTUALS(35, 35);
    virtual void Virtual70(Struct_10C38D90_Pos* Out);
    UNKNOWN_VIRTUALS(71, 15);

    int GetPropertyValue(int Id, int* Out);
    Class_10970890* FUN_10991eb0();
    int FUN_10b22000();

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

// FUNCTION: 0x10C38D90 ?CheckInRange@Class_10C399C0@@QAEHH@Z
int Class_10C399C0::CheckInRange(int Obj)
{
    Class_1098E330* Target = (Class_1098E330*)Obj;
    if (FUN_10c38d30(Target))
    {
        float Scale = 0.0f;
        Target->GetPropertyValue(0x1003d4, (int*)&Scale);
        Scale = Scale * 16.0f;
        Struct_10C38D90_Pos Out;
        Target->Virtual70(&Out);
        Struct_10C38D90_Pos Local = Out;
        Struct_10C3D0A0* Actor = (Struct_10C3D0A0*)Unknown48->Virtual34()->FUN_10c7d570();
        if (Distance2D(&Local, (const Struct_10C05A50*)&Actor->m_Position) < Scale)
            return Obj;
    }
    return 0;
}
