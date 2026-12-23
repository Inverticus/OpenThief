// Game/Unsorted_10BCBDF0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10AAF570_Field10.h"
#include "Game/Class_10BB7E30.h"
#include "Game/Class_10BC4160.h"

class Class_10E92730 : public Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(0, 21);
    virtual void FUN_10bcbea0();
};

class cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void FUN_10bcac50(int A, int B, int C, int D, int E);

    void PopState();
};

class Class_10E92230 : public cTacticMoveToPoint
{
public:
    virtual void FUN_10bcbdf0(int A, int B, int C, int D, int E);

    Class_10BB7E30* Unknown04;
};

// FUNCTION: 0x10BCBDF0 ?FUN_10bcbdf0@Class_10E92230@@UAEXHHHHH@Z
void Class_10E92230::FUN_10bcbdf0(int A, int B, int C, int D, int E)
{
    Unknown04->Reset();
    cTacticMoveToPoint::FUN_10bcac50(A, B, C, D, E);
    PopState();
}

// FUNCTION: 0x10BCBEA0 ?FUN_10bcbea0@Class_10E92730@@UAEXXZ
void Class_10E92730::FUN_10bcbea0()
{
    Class_10AAF570* Owner = (Class_10AAF570*)FUN_10bc4160();
    ((Class_10AAF570_Field10*)Owner->GetLinkType())->Virtual49(0);
}
