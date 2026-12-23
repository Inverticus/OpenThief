// Game/cT3PlayerListener.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10B21580.h"
#include "Game/Class_10993E20.h"
#include "Game/Struct_10AA3520.h"
#include "Game/Struct_10B21820_Object.h"
#include "Game/cT3PlayerListener.h"
#include "Game/Object_10B4CA50_A.h"
#include "Game/Class_109B2910.h"

extern const char* DAT_10ff3824;

extern const char* DAT_10ff3828;

extern const char* DAT_10ff382c;

extern const char DAT_10e47660[];

extern Struct_10AA3520* DAT_10f35dec;

class Class_10992030;

class cT3PlayerListener;

class Class_10B378A0_Unknown0B0
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    virtual void Virtual5();
    virtual void Virtual6();
};

class Class_10B21820
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    virtual void Virtual5();
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 70);
    virtual void Virtual77(int A, FName B, float C, int D, int E, int F, float G);

    Struct_10B21820_Object* FUN_10991e10();

    char Pad04[0xac];
    Class_10B378A0_Unknown0B0* Unknown0B0;
};

class Class_10CAFD00;

struct Struct_10B7C170;

struct Struct_10D9E5E0_Param;

class Class_10D9B090
{
public:
    void FUN_10d9e5e0(Struct_10D9E5E0_Param* A);
    void FUN_10d9e490(Struct_10D9E5E0_Param* A);
    int FUN_10d9d640(int A, int B, int C, Struct_10B7C170* Out, int D);
    void FUN_10d9b090();
    void FUN_10d9b100();
    void FUN_10d9b1e0();
    void FUN_10d9afc0(Class_10B378A0_Unknown0B0* A);

    char Unknown00[4];
    Class_10CAFD00* Unknown04;
    char Pad08[0xb0];
    bool UnknownB8;
};

Class_10D9B090* FUN_10d9dcb0();

bool FUN_10a37340(Class_10992030* A);

// FUNCTION: 0x10B378A0 ?PickUpBody@cT3PlayerListener@@QAEXXZ
void cT3PlayerListener::PickUpBody()
{
    Class_10B21820* Obj = (Class_10B21820*)Unknown04->FUN_10b21580();
    Obj->Unknown0B0->Virtual6();
    Class_10B378A0_Unknown0B0* Field = Obj->Unknown0B0;
    FUN_10d9dcb0()->FUN_10d9afc0(Field);
    FUN_10a37340((Class_10992030*)Obj);
    Struct_10B21820_Object* Next = Obj->FUN_10991e10();
    ((Class_109B2910*)Next)->FUN_109b2910(1);
    Obj->Virtual77(0, DAT_10ff3824, 1.0f, 0, 0, 0, 1.0f);
    ((Class_10993E20*)Obj)->FUN_10993e20(0x3c23d70a);
    FString First(DAT_10ff382c);
    FString Second(DAT_10ff3828);
    DAT_10f35dec->Unknown64->Virtual4(Unknown04, Obj, &Second, &First, FString(DAT_10e47660), 0, 0);
}
