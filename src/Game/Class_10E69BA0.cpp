// Game/Class_10E69BA0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/cIntArray.h"
#include "Game/Struct_10AA3520.h"
#include "Game/Class_10A5E950_Unknown2C.h"

class Class_10AF7F80;

class FVector;

struct List_10A5E900;

typedef int BOOL;

// Window copied whole from include/Game/Window.h, with slot 106 named as this function and slot 109 taking the
// cIntArray it is called with.
class Window
{
public:
    virtual Window* GetParent();
    virtual BOOL HasFlag(DWORD Flag);
    virtual void SetFlag(DWORD Flag);
    virtual void ClearFlag(DWORD Flag);
    virtual void LoadConfig(Class_10AF7F80* File, Class_10AF7F80* Section);
    virtual void Virtual5();
    virtual FVector PlacedPosition();
    UNKNOWN_VIRTUALS(7, 53);
    virtual BOOL FUN_109e3810();
    UNKNOWN_VIRTUALS(61, 9);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 35);
    virtual void Update(int A);
    virtual void Virtual107();
    virtual void Virtual108();
    virtual void Virtual109(cIntArray& Found);

    void FUN_10a53560(int A);
    bool FUN_109e39e0();

    char Unknown04[0xB0];
    Window* Parent;
    char UnknownB8[0x30];
    DWORD Flags;
    char PadEC[0x2c];
};

extern Struct_10AA3520* DAT_10f35dec;

class Class_10B21560
{
public:
    char Pad00[0x2c];
    Class_10A5E950_Unknown2C Unknown2C;
};

class Class_10E69BA0 : public Window
{
public:
    virtual void Update(int A);
    virtual void Virtual110(cIntArray& Found);
    virtual void Virtual111(cIntArray& Found);

    void ReplaceStarsWithSpaces(char* Text);
    void FUN_10a5e900(List_10A5E900* List);

    char Unknown118[0x10];
    int Unknown128;
    int Unknown12C;
    int Unknown130;
};

void FUN_10a49da0(cIntArray* Result, void* Source, float Scale, int A, int B, int C);

// FUNCTION: 0x10A5E950 ?Update@Class_10E69BA0@@UAEXH@Z
void Class_10E69BA0::Update(int A)
{
    if (Unknown128 || Unknown12C || Unknown130)
    {
        cIntArray Found;
        FUN_10a49da0(&Found, &DAT_10f35dec->Unknown08->Unknown2C, 240.0f, 0, 0, 7);
        if (Unknown128)
            Virtual110(Found);
        if (Unknown12C)
            Virtual109(Found);
        if (Unknown130)
            Virtual111(Found);
    }
    FUN_10a53560(A);
}
