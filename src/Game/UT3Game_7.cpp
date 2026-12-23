// Game/UT3Game_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E7A8E0.h"

// The two released members are declared here with the virtual slots this
// function calls (the generated headers do not name them).
class Class_10E7A9C0
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 4);
    virtual void Virtual9(int A);
};

class Class_10B13B70_Unknown50
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
};

class UT3Game
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 4);
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 23);
    virtual void FUN_10b13b70();

    char Unknown04[0x30];
    Class_10E7A9C0* Unknown34;
    Class_10E7A8E0* Unknown38;
    char Unknown3C[0xC];
    int Unknown48;
    char Unknown4C[4];
    Class_10B13B70_Unknown50** Unknown50;
};

// FUNCTION: 0x10B13B70 ?FUN_10b13b70@UT3Game@@UAEXXZ
void UT3Game::FUN_10b13b70()
{
    if (Unknown34)
    {
        Unknown34->Virtual9(1);
        Unknown34 = 0;
    }
    if (Unknown38)
    {
        Unknown38->Virtual1(1);
        Unknown38 = 0;
    }
    for (int i = 0; i < Unknown48; i++)
        Unknown50[i]->Virtual4();
}
