// Game/State_PlayAction_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AA82D0.h"
#include "Game/Class_10BA9EC0.h"
#include "Game/Class_10BFC190.h"
#include "Game/Class_10C00C70.h"
#include "Game/Class_10BD0270.h"

class Class_10BF7F90 : public Class_10AA82D0
{
};

struct Struct_10BC4240_Param;

class Class_10BE3FF0
{
public:
    UNKNOWN_VIRTUALS(0, 65);
    virtual float Virtual65();
    UNKNOWN_VIRTUALS(66, 8);
    virtual bool Virtual74();
    virtual bool Virtual75();
};

class Class_10BB89D0
{
public:
    Class_10BE3FF0* FUN_10bb89d0();
    void FUN_10bbc0f0(int A);

    char Unknown00[8];
    Class_10BA9EC0* Unknown08;
    char Pad0C[0x24];
    Class_10BFC190 Unknown30;
    char Pad50[0x2ec];
    float Unknown33C;
    char Pad340[0x20];
};

class Class_10E90D70
{
public:
    virtual void Virtual0();

    Class_10BB89D0* Unknown04[15];
};

class State_PlayAction : public Class_10E90D70
{
public:
    UNKNOWN_VIRTUALS(1, 7);
    virtual void FUN_10bd0f30();

    Class_10BF7F90* FUN_10bc4160();
    void PopState();
    Struct_10BC4240_Param* FUN_10bc58f0(int A, int B, int C);
    void FUN_10bc4360(int A);
    void FUN_10bd0d80(Class_10BD0270* A, int B);

    Class_10BD0270* m_CurrentAction;
    Class_10BD0270* m_ActionQueue[4];
    bool Unknown54;
    bool Unknown55;
    bool Unknown56;
    char Pad57[0x1];
};

// FUNCTION: 0x10BD0F30 ?FUN_10bd0f30@State_PlayAction@@UAEXXZ
void State_PlayAction::FUN_10bd0f30()
{
    if (!(FUN_10bc4160() && FUN_10bc4160()->GetLinkedObject() != 0))
    {
        if (m_CurrentAction)
        {
            delete m_CurrentAction;
            m_CurrentAction = 0;
            for (int I = 0; I < 3; I++)
                m_ActionQueue[I] = m_ActionQueue[I + 1];
        }
        if (m_ActionQueue[0])
        {
            FUN_10bd0d80(m_ActionQueue[0], 0);
            return;
        }
        if (!Unknown56 || !((Class_10C00C70*)Unknown04[0]->Unknown08->FUN_10ba9ec0())->FUN_10c00c70())
        {
            PopState();
            return;
        }
    }
    Class_10BE3FF0* P = Unknown04[0]->FUN_10bb89d0();
    if (P)
    {
        if (P->Virtual74() || P->Virtual75())
            PopState();
    }
    else
    {
        Struct_10BC4240_Param* R = FUN_10bc58f0(0, 1, 1);
        if (R)
            FUN_10bc4360((int)R);
    }
}
