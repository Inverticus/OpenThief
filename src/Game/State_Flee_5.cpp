// Game/State_Flee_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BB86B0.h"
#include "Game/Struct_10BE9AC0.h"
#include "Engine/EngineClasses.h"

class Class_Field04 : public Class_10BB86B0
{
public:
    void FUN_10bb83e0();
};

class State_Flee
{
public:
    UNKNOWN_VIRTUALS(0, 21);
    virtual void FUN_10beae90();

    Class_Field04* Unknown04;
    char Unknown08[0x58];
    Struct_10BE9AC0* Unknown60;
};

// FUNCTION: 0x10BEAE90 ?FUN_10beae90@State_Flee@@UAEXXZ
void State_Flee::FUN_10beae90()
{
    Unknown04->FUN_10bb83e0();
    if (Unknown60)
    {
        if (Unknown60->Unknown04)
            Unknown60->Unknown04->FUN_10a6ea30(0x800709, 0);
        delete Unknown60;
        Unknown60 = 0;
    }
    Unknown60 = 0;
    Unknown04->FUN_10bb86b0(0.5f);
}
