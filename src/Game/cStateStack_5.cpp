// Game/cStateStack_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Engine/EngineClasses.h"
#include "Game/Class_10B9E410_Item.h"
#include "Game/Class_10C7D570.h"
#include "Game/Struct_10AA3520.h"
#include "Game/Class_10B9E410_Unknown0C.h"
#include "AICore/AICoreClasses.h"
#include "Game/cStateStack.h"

class Class_10B9E410_Member
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 7);
    virtual int Virtual11(Class_10B9E410_Unknown0C* A, int B);
    virtual int Virtual12(Class_10B9E410_Unknown0C* A, Class_10B21560* B, int C, UObject* D);
    UNKNOWN_VIRTUALS(13, 15);
    virtual int Virtual28(int A);
    UNKNOWN_VIRTUALS(29, 14);
    virtual int Virtual43(int A, Class_10B9E410_Item* B, int C);
    virtual int Virtual44(int A, Class_10B9E410_Item* B, int C);
    UNKNOWN_VIRTUALS(45, 3);
    virtual int Virtual48(Class_10B9E410_Unknown0C* A, int B);
};

extern Struct_10AA3520* DAT_10f35dec;

UObject* FUN_10c00710(void* A, int B);

// FUNCTION: 0x10B9DCF0 ?MoveToPathPoint@cStateStack@@QAEXH@Z
void cStateStack::MoveToPathPoint(int A)
{
    Class_10C7D570* Owner = Unknown0C->Unknown08;
    UObject* Point = FUN_10c00710(Owner->FUN_10c7d570(), A);
    if (Point && Point->IsA(AAIPathPoint::StaticClass()))
    {
        if (m_Member && m_Count > 0)
        {
            int Result = m_Member->Virtual12(Unknown0C, DAT_10f35dec->Unknown08, 0, Point);
            if (Result)
            {
                if (Top()->Virtual3() == 8)
                    FUN_10b9d8d0();
                ApplyNextState(Result);
            }
        }
    }
}
