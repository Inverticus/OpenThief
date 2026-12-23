// Game/UT3Game_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Engine/EngineClasses.h"

class Class_10B13A90_Item
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2(UObject* Obj);
};

class UT3Game
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    UNKNOWN_VIRTUALS(3, 32);
    virtual void FUN_10b13a90(UObject* Obj);

    char Unknown04[0x8C];
    int Unknown90;
    char Unknown94[4];
    Class_10B13A90_Item** Unknown98;
};

// FUNCTION: 0x10B13A90 ?FUN_10b13a90@UT3Game@@UAEXPAVUObject@@@Z
void UT3Game::FUN_10b13a90(UObject* Obj)
{
    if (Obj->IsA(UGameEngine::StaticClass()))
    {
        for (int i = 0; i < Unknown90; i++)
            Unknown98[i]->Virtual2(Obj);
    }
}
