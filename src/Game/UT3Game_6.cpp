// Game/UT3Game_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Engine/EngineClasses.h"
#include "Game/Class_10B152C0.h"

class Class_10B15450_Item
{
public:
    virtual void Virtual0();
};

class UT3Game
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 31);
    virtual void Init(UObject* Obj);

    void FUN_10b137c0();

    char Unknown04[0x2C];
    UObject* Unknown30;
    char Unknown34[8];
    int Unknown3C;
    char Unknown40[4];
    Class_10B15450_Item** Unknown44;
};

// FUNCTION: 0x10B15450 ?Init@UT3Game@@UAEXPAVUObject@@@Z
void UT3Game::Init(UObject* Obj)
{
    FUN_10b137c0();
    if (Obj->IsA(UGameEngine::StaticClass()))
        ((Class_10B152C0*)this)->FUN_10b15300((int)Obj);
    Unknown30 = Obj;
    for (int i = 0; i < Unknown3C; i++)
        Unknown44[i]->Virtual0();
}
