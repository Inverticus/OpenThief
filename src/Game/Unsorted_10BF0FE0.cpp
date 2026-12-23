// Game/Unsorted_10BF0FE0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BBB410.h"
#include "Game/Class_10BFF460.h"
#include "Game/Class_10BFF280.h"
#include "Game/Class_10971570.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10BF0870.h"
#include "Game/Class_10BC4BF0.h"

double GetTimeSeconds();

class Class_10BF7F90;

class Class_10BC4160_Member;

// Game/Class_10BC4160.h copied whole, with FUN_10bc4160's return type as the symbol has it.
class Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(0, 20);

    Class_10BF7F90* FUN_10bc4160();

    Class_10BC4160_Member* Unknown04;
};

class Class_10BF7F90 : public Class_10AAF570
{
};

// The link object the link type points at; its slots 38, 64, 65, 66 and 67 are called here.
class Class_10AAF570_Field10
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual int Virtual38();
    UNKNOWN_VIRTUALS(39, 25);
    virtual void Virtual64(int A);
    virtual bool Virtual65();
    virtual void Virtual66();
    virtual bool Virtual67();
};

// The owner of the message; its slot 98 hands out the object the message is sent to.
class Class_10BF42C0_Result
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual void Virtual38();
    UNKNOWN_VIRTUALS(39, 25);
    virtual void Virtual64();
    virtual void Virtual65();
    virtual void Virtual66();
    virtual void Virtual67();
    UNKNOWN_VIRTUALS(68, 30);
    virtual Class_10971570* Virtual98();
};

class Class_10BF1380
{
public:
    void FUN_10bf1380();

    char Unknown00[4];
    Class_10BBB410* Unknown04;
    char Unknown08[0x11C];
    unsigned char Unknown124;
    char Unknown125[0x13];
    unsigned char Unknown138;
    char Unknown139[0x11B];
    float Unknown254;
    int Unknown258;
};

// FUNCTION: 0x10BF1380 ?FUN_10bf1380@Class_10BF1380@@QAEXXZ
void Class_10BF1380::FUN_10bf1380()
{
    Class_10BFF460* Cur = Unknown04->GetCurrent();
    if (Cur && Cur->FUN_10bff330() && Cur->FUN_10bff460())
    {
        switch (((Class_10AAF570_Field10*)((Class_10BC4BF0*)this)->GetTargetLinkType())->Virtual38())
        {
        case 6:
        case 9:
        case 10:
        case 12:
        case 13:
            return;
        case 7:
        case 8:
        case 11:
        default:
        {
            Class_10BF42C0_Result* Owner = (Class_10BF42C0_Result*)Unknown04->Unknown08->FUN_10c7d570();
            Class_10971570* Obj = Owner->Virtual98();
            unsigned char Flag = 0;
            bool Ok = false;
            if (Obj && Obj->FUN_10971570(0x20000bd, (bool*)&Flag) && Flag == 3)
            {
                Class_10BF7F90* Link = ((Class_10BC4160*)this)->FUN_10bc4160();
                Class_10BFF460* Cur2 = Unknown04->GetCurrent();
                if (Cur2 && Link)
                    ((Class_10AAF570_Field10*)Link->GetLinkType())->Virtual64(((Class_10BFF280*)Cur2)->FUN_10bff280());
                if (Unknown124)
                {
                    ((Class_10AAF570_Field10*)Link->GetLinkType())->Virtual66();
                    Unknown124 = 0;
                    return;
                }
                if (((Class_10AAF570_Field10*)Link->GetLinkType())->Virtual67())
                    Ok = ((Class_10AAF570_Field10*)Link->GetLinkType())->Virtual65();
            }
            else
            {
                Ok = ((Class_10BF0870*)this)->FUN_10bf0870();
            }
            if (!Ok)
                return;
            double Time = Unknown254;
            if (!(GetTimeSeconds() > Time))
                return;
        }
        }
    }
    Unknown138 = 1;
    Unknown258 = 1;
}
