// Game/Unsorted_10B71AE0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

// The option row: the class whose virtual methods the calls use.
#include "Core/VTable.h"

class Class_10B735C0_Option
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual void Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 31);
    virtual void Virtual102();
    virtual void Virtual103();
    UNKNOWN_VIRTUALS(104, 7);
    virtual void Virtual111(int A);
    UNKNOWN_VIRTUALS(112, 8);
    virtual void Virtual120(int A, int B);
    virtual void Virtual121();
    virtual void Virtual122();
};

// The list of options.
class Class_10B735C0_Unknown2C
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual Class_10B735C0_Unknown2C* Virtual41();
    UNKNOWN_VIRTUALS(42, 14);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 31);
    virtual void Virtual102(Class_10B735C0_Option* A);
    virtual Class_10B735C0_Option* Virtual103();
};

// The window the options live in.
class T3AVOptionsWindow
{
public:
    void RefreshRow();
};

// The argument the caller hands over.
struct Struct_10B735C0_Arg
{
    int Unknown00;
    int Unknown04;
    int Unknown08;
    int Unknown0C;
};

class Class_10B735C0 : public T3AVOptionsWindow
{
public:
    void FUN_10b735c0(int Param);

    Class_10B735C0_Option* Unknown00;
    Class_10B735C0_Option* Unknown04;
    Class_10B735C0_Option* Unknown08;
    char Unknown0C[0x4];
    Struct_10B735C0_Arg Unknown10;
    char Unknown20[0xC];
    Class_10B735C0_Unknown2C* Unknown2C;
};

// FUNCTION: 0x10B735C0 ?FUN_10b735c0@Class_10B735C0@@QAEXH@Z
void Class_10B735C0::FUN_10b735c0(int Param)
{
    Struct_10B735C0_Arg* Arg = (Struct_10B735C0_Arg*)Param;

    Unknown10 = *Arg;

    switch (Arg->Unknown0C)
    {
    case 0:
        Unknown04->Virtual120(Arg->Unknown04, Arg->Unknown08);
        Unknown04->Virtual56(2);
        Unknown04->Virtual70(0);
        Unknown04->Virtual111(0);
        Unknown04->Virtual122();
        Unknown00->Virtual56(0);
        Unknown08->Virtual56(0);
        {
            Class_10B735C0_Option* Selected = Unknown2C->Virtual103();
            if (Selected == Unknown00 || Selected == Unknown08)
            {
                Unknown2C->Virtual102(Unknown04);
                if (Unknown2C->Virtual41())
                    Unknown2C->Virtual41()->Virtual102(Unknown04);
            }
        }
        break;

    case 1:
        Unknown00->Virtual56(2);
        Unknown00->Virtual70(0);
        Unknown04->Virtual56(0);
        Unknown08->Virtual56(0);
        {
            Class_10B735C0_Option* Selected = Unknown2C->Virtual103();
            if (Selected == Unknown04 || Selected == Unknown08)
            {
                Unknown2C->Virtual102(Unknown00);
                if (Unknown2C->Virtual41())
                    Unknown2C->Virtual41()->Virtual102(Unknown00);
            }
        }
        break;

    case 2:
        Unknown08->Virtual56(2);
        Unknown08->Virtual70(0);
        Unknown04->Virtual56(0);
        Unknown00->Virtual56(0);
        {
            Class_10B735C0_Option* Selected = Unknown2C->Virtual103();
            if (Selected == Unknown04 || Selected == Unknown00)
            {
                Unknown2C->Virtual102(Unknown08);
                if (Unknown2C->Virtual41())
                    Unknown2C->Virtual41()->Virtual102(Unknown08);
            }
        }
        break;
    }

    RefreshRow();
}
