// Game/Class_10E5B2C0_31.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cString;

class Class_10B45AD0;

class FVector;

class Window;

// WindowManager.h copied whole, minus its base Class_109E6D60 (a 0x90-byte base would shift every
// field; the header's names are absolute offsets), with Unknown1E4 cut out of PadD4.
class WindowManager
{
public:
    virtual void Virtual0(int A, int B, int C);
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4(Class_10B45AD0* Window);

    void FUN_109e3d60(void* Window);
    void FUN_109e8ae0(void* Window);
    int FindWindowByName(const cString& Name);
    void FUN_109e6b20(int A);
    void FUN_109e8930(void* Window);
    void OpenTitleLoadWindow();
    void FUN_10b16110(int A, int B);
    void GetUIScreenSize(FVector* Out);
    FVector ScreenToUIPosition(int X, int Y);
    void UIPositionToScreen(FVector* Pos, int* OutX, int* OutY);

    char Unknown04[0x94];
    int Unknown98;
    char Pad9C[0x4];
    int UnknownA0;
    char PadA4[0x28];
    float AssumedUIScreenWidth;
    float AssumedUIScreenHeight;
    char PadD4[0x110];
    int Unknown1E4;
    char PadE8[0x7C];
    char Unknown264;
};

extern WindowManager* GWindowManager;

struct Struct_10A52780
{
    float Unknown00;
    float Unknown04;
    float Unknown08;
};

class Class_10A52780_Unknown0B4
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4();
    virtual void Virtual5();
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 4);
    virtual Struct_10A52780* Virtual11(Struct_10A52780* A);
    virtual void Virtual12();
    virtual void Virtual13();
    virtual Struct_10A52780* Virtual14(Struct_10A52780* A);
    UNKNOWN_VIRTUALS(15, 26);
    virtual Class_10A52780_Unknown0B4* Virtual41();
};

class Class_10E5B2C0
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4();
    virtual void Virtual5();
    virtual void Virtual6(Struct_10A52780* A);
    UNKNOWN_VIRTUALS(7, 4);
    virtual void Virtual11();
    virtual void Virtual12();
    virtual void Virtual13();
    virtual void Virtual14();
    UNKNOWN_VIRTUALS(15, 26);
    virtual void Virtual41();
    UNKNOWN_VIRTUALS(42, 22);
    virtual bool Virtual64(int A);
    UNKNOWN_VIRTUALS(65, 7);
    virtual Struct_10A52780 FUN_10a52780();

    char Unknown04[0xB0];
    Class_10A52780_Unknown0B4* Unknown0B4;
};

// FUNCTION: 0x10A52780 ?FUN_10a52780@Class_10E5B2C0@@UAE?AUStruct_10A52780@@XZ
Struct_10A52780 Class_10E5B2C0::FUN_10a52780()
{
    bool Zero = GWindowManager->Unknown1E4 == 0;
    Struct_10A52780 Sum;
    Struct_10A52780 First;
    Struct_10A52780 Second;
    Virtual6(&Sum);
    if (!Virtual64(0x80))
    {
        for (Class_10A52780_Unknown0B4* Item = Unknown0B4; Item; Item = Item->Virtual41())
        {
            Struct_10A52780* V;
            if (Zero)
                V = Item->Virtual11(&First);
            else
                V = Item->Virtual14(&Second);
            Sum.Unknown00 += V->Unknown00;
            Sum.Unknown04 += V->Unknown04;
            Sum.Unknown08 += V->Unknown08;
        }
    }
    return Sum;
}
