// Game/Class_10E960D8_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Object_10BE58C0.h"

class Class_10E960D8
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 62);
    virtual void Serialize(Object_10BE58C0* Ar);

    void FUN_10be4ef0(Object_10BE58C0* Ar);

    char Unknown04[0x64];
    int m_Interval;
};

// FUNCTION: 0x10BE58C0 ?Serialize@Class_10E960D8@@UAEXPAVObject_10BE58C0@@@Z
void Class_10E960D8::Serialize(Object_10BE58C0* Ar)
{
    FUN_10be4ef0(Ar);
    Ar->Virtual1(&m_Interval, 4);
}
