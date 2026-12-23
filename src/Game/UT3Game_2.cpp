// Game/UT3Game_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Engine/EngineClasses.h"

class Class_10B13A30_Item
{
public:
    virtual void Virtual0();
    virtual void Virtual1(UObject* Obj);
};

class UT3Game
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 32);
    virtual void FUN_10b13a30(UObject* Obj);

    char Unknown04[0x74];
    int Unknown78;
    char Unknown7C[4];
    Class_10B13A30_Item** Unknown80;
};

// FUNCTION: 0x10B13A30 ?FUN_10b13a30@UT3Game@@UAEXPAVUObject@@@Z
void UT3Game::FUN_10b13a30(UObject* Obj)
{
    if (Obj->IsA(UGameEngine::StaticClass()))
    {
        for (int i = 0; i < Unknown78; i++)
            Unknown80[i]->Virtual1(Obj);
    }
}
