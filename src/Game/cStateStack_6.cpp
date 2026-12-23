// Game/cStateStack_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cCitySectionManager.h"
#include "Game/Class_10BAC050.h"
#include "Game/Class_10BB9FC0.h"
#include "Game/cStateStack.h"
#include "Game/Class_10B9E410_Unknown0C.h"

class Class_10BB9FC0;

class Class_10B9E410_Item;

class Class_10B9E410_Member;

struct Class_10B9E410_Unknown0C;

cCitySectionManager* GetCitySectionManager();

struct Struct_10AA3520
{
    char Unknown00[8];
    int Unknown08;
};

extern Struct_10AA3520* DAT_10f35dec;

class Class_10B9E410_Item
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual int Virtual3();
    UNKNOWN_VIRTUALS(4, 7);
    virtual void Virtual11();
    UNKNOWN_VIRTUALS(12, 16);
    virtual void Virtual28();
    UNKNOWN_VIRTUALS(29, 14);
    virtual void Virtual43();
    virtual void Virtual44();
    UNKNOWN_VIRTUALS(45, 3);
    virtual int Virtual48(int A, int B);
};

class Class_10B9E410_Member
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 7);
    virtual int Virtual11(Class_10B9E410_Unknown0C* A, int B);
    UNKNOWN_VIRTUALS(12, 16);
    virtual int Virtual28(int A);
    UNKNOWN_VIRTUALS(29, 14);
    virtual int Virtual43(int A, Class_10B9E410_Item* B, int C);
    virtual int Virtual44(int A, Class_10B9E410_Item* B, int C);
    UNKNOWN_VIRTUALS(45, 3);
    virtual int Virtual48(Class_10B9E410_Unknown0C* A, int B);
    UNKNOWN_VIRTUALS(49, 7);
    virtual int Virtual56(Class_10BB9FC0* A);
};

// FUNCTION: 0x10B9E330 ?FUN_10b9e330@cStateStack@@QAEXHH@Z
void cStateStack::FUN_10b9e330(int A, int B)
{
    Top()->Virtual48(A, B);
    if (A == 4)
    {
        if (GetCitySectionManager()->FUN_10abf100())
        {
            switch (Top()->Virtual3())
            {
            case 1:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 36:
            case 39:
                if (!((Class_10BB9FC0*)Unknown0C)->FUN_10bb96f0())
                {
                    Class_10BAC050* Owner = (Class_10BAC050*)Unknown0C->Unknown08;
                    if (Owner->FUN_10baac90(DAT_10f35dec->Unknown08) == 2)
                        ApplyNextState(m_Member->Virtual56((Class_10BB9FC0*)Unknown0C));
                }
                break;
            }
        }
    }
}
