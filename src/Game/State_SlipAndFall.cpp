// Game/State_SlipAndFall.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AAF570_Field10.h"
#include "Game/Class_10BB86B0.h"
#include "Game/Class_10BB86F0.h"

double GetTimeSeconds();

class Class_10BC4BF0
{
public:
    UNKNOWN_VIRTUALS(0, 21);

    int GetTargetLinkType();

    Class_10BB86B0* Unknown04;
};

class State_SlipAndFall : public Class_10BC4BF0
{
public:
    virtual void FUN_10bcc030();
};

// FUNCTION: 0x10BCC030 ?FUN_10bcc030@State_SlipAndFall@@UAEXXZ
void State_SlipAndFall::FUN_10bcc030()
{
    Unknown04->FUN_10bb86b0(0.5f);
    ((Class_10AAF570_Field10*)GetTargetLinkType())->Virtual27();
    ((Class_10BB86F0*)Unknown04)->FUN_10bb86f0(GetTimeSeconds());
}
