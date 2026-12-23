// Game/Class_10E94B20_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10AAF570_Result.h"
#include "Game/Class_10BEFA10.h"

class FArchive;

class Class_10B39870;

class Class_10BF7F90;

class Class_10AA82D0 : public Class_10AAF570
{
public:
    Class_10B39870* GetLinkedObject();
};

class Class_10BF7F90 : public Class_10AA82D0
{
};

// Only the first slot is virtual: the chain's other classes add no slots, so Class_10E94B20 keeps slots 0 to 2.
class Class_10BC4160
{
public:
    virtual void Virtual0();

    Class_10BF7F90* FUN_10bc4160();
};

class cTacticMoveToPoint : public Class_10BC4160
{
public:
    void PopState();
};

class Class_10E94100 : public cTacticMoveToPoint
{
public:
    void FUN_10bc4e30(int A);
    int GetTargetLinkType();
};

class Class_10E94B20 : public Class_10E94100
{
public:
    virtual void Virtual1();
    virtual void FUN_10bdb260();
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 44);
    virtual void Virtual48();
    virtual void Virtual49();
    UNKNOWN_VIRTUALS(50, 14);
    virtual void Serialize(FArchive& Ar);
    UNKNOWN_VIRTUALS(65, 8);
    virtual void Virtual73();
    virtual void Virtual74();

    char Unknown04[0x3C];
    Class_10BEFA10* Unknown40;
    char Unknown44[0x10];
    bool Unknown54;
    bool Unknown55;
};

// FUNCTION: 0x10BDB260 ?FUN_10bdb260@Class_10E94B20@@UAEXXZ
void Class_10E94B20::FUN_10bdb260()
{
    if (Unknown40)
        Unknown40->Virtual2();
    if (FUN_10bc4160()->GetLinkedObject() == 0)
    {
        FUN_10bc4e30(0x40400000);
        if (Unknown54)
        {
            if (!Unknown55)
                ((Class_10AAF570_Result*)FUN_10bc4160()->GetLinkType())->Virtual49(0);
            PopState();
            return;
        }
        if (!Unknown55)
        {
            if (((Class_10AAF570_Result*)GetTargetLinkType())->Virtual48() != 0x10)
            {
                Virtual74();
                return;
            }
        }
        Virtual73();
        Unknown54 = true;
        if (Unknown40 && Unknown40->Virtual3() == 0x35)
            Unknown40->FUN_10befa10();
    }
}
