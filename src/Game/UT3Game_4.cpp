// Game/UT3Game_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Engine/EngineClasses.h"

class Class_10B13B00_Item
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3(UObject* Obj);
};

class UT3Game
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 32);
    virtual void FUN_10b13b00(UObject* Obj);

    char Unknown04[0x80];
    int Unknown84;
    char Unknown88[4];
    Class_10B13B00_Item** Unknown8C;
};

// FUNCTION: 0x10B13B00 ?FUN_10b13b00@UT3Game@@UAEXPAVUObject@@@Z
void UT3Game::FUN_10b13b00(UObject* Obj)
{
    if (Obj->IsA(UGameEngine::StaticClass()))
    {
        for (int i = 0; i < Unknown84; i++)
            Unknown8C[i]->Virtual3(Obj);
    }
}
