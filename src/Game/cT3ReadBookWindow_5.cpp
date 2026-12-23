// Game/cT3ReadBookWindow_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10A52A40.h"
#include "Game/Class_1090A780.h"

extern const char DAT_10e47660[];

// cString: include/Game/cString.h, with the out-of-line destructor the
// target calls.
class cString : public Class_1090A780
{
public:
    cString() {}
    cString(const char* In);
    cString(const cString& Other);
    ~cString();

    const char* operator*() const { return Unknown00 ? Unknown00 : DAT_10e47660; }
};

class Class_10A242D0;

class Class_10B2F900_Unknown130;

// Class_10E7BB2C: include/Game/Class_10E7BB2C.h, with the table at 0x0C a
// second base of its own.
class Class_10B30CD0_Slider
{
public:
    virtual void Virtual0(float* p1, float* p2, float p3);
};

class Class_10E7BB2C
{
public:
    Class_10E7BB2C();

    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 3);
    virtual float FUN_10a53260();
    virtual void Virtual5();
    virtual void SetValue(const float* p1);

    void FUN_10a53250();
    Class_10E7BB2C* Init();

    float Unknown04;
    int Unknown08;
    Class_10B30CD0_Slider Unknown0C;
    char Pad10[0x4];
    float Unknown14;
    float m_Value;
    float m_Delta;
    unsigned char Unknown20;
    char Pad21[0x3];
    float Unknown24;
    float Unknown28;
    float Unknown2C;
};

// Class_10B2FEF0_Unknown118: nothing names the class, so it gets placeholder
// slots up to the one the target calls.
class Class_10B2FEF0_Unknown118
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 35);
    virtual void Virtual36();
    UNKNOWN_VIRTUALS(37, 70);
    virtual void Virtual107();
    UNKNOWN_VIRTUALS(108, 3);
    virtual void Virtual111(const cString* p1, float p2, int p3);
    virtual void Virtual112();
    virtual void Virtual113();
};

// cT3ReadBookWindow: include/Game/cT3ReadBookWindow.h, with the fields this
// function uses named (0xE4, 0x14C, 0x164) and slot 107's signature.
class cT3ReadBookWindow : public Class_10A52A40
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 35);
    virtual void Virtual36();
    UNKNOWN_VIRTUALS(37, 70);
    virtual void Virtual107(int A, int B);
    virtual void Virtual108();
    virtual void Virtual109();

    void FUN_10b2f8f0(int p1);
    void FUN_10b2f900(Class_10A52A40_Member* P);
    void PrevPage();
    void FUN_10b307b0();
    void FUN_10b2fdd0();
    void FUN_10b2f710();
    cT3ReadBookWindow();

    char PadC8[0x1C];
    int UnknownE4;
    char PadE8[0x30];
    Class_10B2FEF0_Unknown118* Unknown118;
    char Pad11C[0x14];
    Class_10B2F900_Unknown130* Unknown130;
    Class_10A242D0* Unknown134;
    char Pad138[0x14];
    Class_10E7BB2C* Unknown14C;
    unsigned char Field150;
    char Pad151[0x3];
    FString m_Text;
    int Unknown160;
    bool Unknown164;
    char Pad165[0x3];
    int Unknown168;
};

// Ion Storm's tagged new.
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

// FUNCTION: 0x10B30CD0 ?Virtual107@cT3ReadBookWindow@@UAEXHH@Z
void cT3ReadBookWindow::Virtual107(int A, int B)
{
    UnknownE4 = A;
    switch (A)
    {
    case 0:
        if (Unknown118)
        {
            {
                cString Text(*m_Text);
                Unknown118->Virtual111(&Text, 1.0f, 0);
            }
            Unknown118->Virtual113();
            Unknown118->Virtual36();
        }
        FUN_10b307b0();
        break;
    case 1:
        PrevPage();
        Unknown164 = true;
        break;
    case 2:
        FUN_10b307b0();
        FUN_10b2fdd0();
        break;
    case 3:
    case 4:
    {
        Class_10E7BB2C* Slider;
        float First;
        float Second;
        Slider = new (0, 0, 0, 0, 0) Class_10E7BB2C();
        Unknown14C = Slider;
        First = 0.0f;
        Second = 1.0f;
        Slider->Unknown0C.Virtual0(&Second, &First, 0.25f);
        break;
    case 5:
    {
        Class_10E7BB2C* Slider5 = new (0, 0, 0, 0, 0) Class_10E7BB2C();
        Unknown14C = Slider5;
        float First5 = 1.0f;
        float Second5 = 0.0f;
        Slider5->Unknown0C.Virtual0(&Second5, &First5, 0.25f);
        break;
    }
    }
    }
    FUN_10b2f710();
}
