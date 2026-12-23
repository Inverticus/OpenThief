// Game/Unsorted_10B6A3A0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

// A window that scrolls a list: it walks the list up, then back down.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Window.h"
#include "Game/Struct_10AA3520.h"

class Class_1098E0F0;

class Class_10B21560
{
public:
    char Pad00[0x474];
    int Unknown474;
};

class Class_10B6A3A0_Unknown128
{
public:
    UNKNOWN_VIRTUALS(0, 102);
    virtual void Virtual102(int A);
    virtual int Virtual103();
};

class Class_10B6A3A0_Unknown140
{
public:
    UNKNOWN_VIRTUALS(0, 102);
    virtual void Virtual102();
    virtual void Virtual103();
    UNKNOWN_VIRTUALS(104, 18);
    virtual void Virtual122();
    virtual void Virtual123();
    virtual void Virtual124();

    char Pad00[0x1E4];
    int Unknown1E8;
    int Unknown1EC;
    int Unknown1F0;
    int Unknown1F4;
};

class Class_10E85AD8 : public Window
{
public:
    virtual void FUN_10b6a3a0(int A);

    void FUN_10b69b90();
    void FUN_10b69d90();

    char Unknown118[0x10];
    Class_10B6A3A0_Unknown128* Unknown128;
    Class_10B6A3A0_Unknown128* Unknown12C;
    char Unknown130[0x10];
    Class_10B6A3A0_Unknown140* Unknown140;
    char Unknown144[0x18];
    int Unknown15C;
    int Unknown160;
    char Unknown164[0x18];
    Class_1098E0F0* Unknown17C;
    int Unknown180;
};

extern Struct_10AA3520* DAT_10f35dec;

// FUNCTION: 0x10B6A3A0 ?FUN_10b6a3a0@Class_10E85AD8@@UAEXH@Z
void Class_10E85AD8::FUN_10b6a3a0(int A)
{
    this->FUN_10a53560(A);

    if (Unknown180 == 1)
    {
        while (Unknown140)
        {
            Class_10B6A3A0_Unknown140* Item = Unknown140;
            if (Item->Unknown1F4 <= Item->Unknown1F0)
                break;

            if (Item->Unknown1F0 == Item->Unknown1EC)
            {
                Item->Virtual122();
            }
            else
            {
                Item->Virtual123();
                int Next = Unknown160 + 1;
                if (Unknown15C * Next <= DAT_10f35dec->Unknown08->Unknown474)
                {
                    Unknown160 = Next;
                    FUN_10b69b90();
                    FUN_10b69d90();
                }
            }
        }

        while (Unknown140)
        {
            Class_10B6A3A0_Unknown140* Item = Unknown140;
            if (Item->Unknown1F4 >= Item->Unknown1F0)
                break;

            if (Item->Unknown1F0 == Item->Unknown1E8)
            {
                Item->Virtual122();
            }
            else
            {
                Item->Virtual124();
                if (Unknown160 >= 1)
                {
                    Unknown160 = Unknown160 - 1;
                    FUN_10b69b90();
                    FUN_10b69d90();
                }
            }
        }
    }

    if (Unknown180 == 1 || Unknown180 == 2)
    {
        Class_10B6A3A0_Unknown128* B = Unknown12C;
        if (B)
        {
            int Current = Unknown128->Virtual103();
            int Other = B->Virtual103();
            if (Other != Current)
                Unknown12C->Virtual102(Unknown128->Virtual103());
        }
    }
}
