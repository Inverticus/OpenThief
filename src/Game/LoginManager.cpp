// Game/LoginManager.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10A37700.h"
#include "Game/LoginManager.h"
#include "Game/cIntArray.h"
#include "Game/Class_10AAB5C0.h"

class Object_10A67120
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5();
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 88);
    virtual void Virtual95(int A, int B);

    char Unknown04[0x34];
    FRotator Unknown38;
};

struct Struct_10AA3520
{
    char Unknown00[0x10];
    Class_10A37700* Unknown10;
};

extern Struct_10AA3520* DAT_10f35dec;

class UClass;

class cUObjectLinkManager
{
public:
    virtual void Virtual0();
    virtual void Virtual1(int A, int B, UClass* C, int D);
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4(int A, int B, int C, cIntArray& Found);
    virtual void Virtual5(int A, int B, int C, int D, int E);
};

cUObjectLinkManager* GetUObjectLinkManager();

// FUNCTION: 0x10A67120 ?FUN_10a67120@LoginManager@@UAEXPAVObject_10A67120@@H@Z
void LoginManager::FUN_10a67120(Object_10A67120* Obj, int Param)
{
    FRotator Saved = Obj->Unknown38;
    Obj->Virtual95(Param, 0);
    Obj->Unknown38 = Saved;
    DAT_10f35dec->Unknown10->Unknown0C = Saved;
}

// FUNCTION: 0x10A676A0 ?FollowPlayerSetupLinks@LoginManager@@UAEXHHPAVcIntArray@@@Z
void LoginManager::FollowPlayerSetupLinks(int A, int B, cIntArray* Out)
{
    int Count = Out->Count;
    Out->SetCount(Count + 1);
    Out->Data[Count] = B;
    cIntArray Found;
    GetUObjectLinkManager()->Virtual4(B, 0, 0x21C3981, Found);
    if (Found.Count >= 1) {
        int ID = ((Class_10AAB5C0*)Found.Data[0])->GetUnknown08();
        for (int i = 0; i < Out->Count; i++) {
            if (Out->Data[i] == ID)
                break;
        }
        Virtual6(A, ID);
        FollowPlayerSetupLinks(A, ID, Out);
    }
}
