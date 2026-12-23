// Game/cT3InventoryWindow_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B61D30_Unknown198
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10B61D30_Unknown1A4
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10B61D30_Unknown1A8
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10B61D30_Unknown1AC
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10B61D30_Unknown1B0
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10B61D30_Unknown1B4
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10B61D30_Unknown1B8
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class cT3InventoryWindow
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 50);
    virtual void FUN_10b61d30();

    char Unknown04[0x18C];
    int Unknown190;
    char Unknown194[4];
    Class_10B61D30_Unknown198** Unknown198;
    int Unknown19C;
    char Unknown1A0[4];
    Class_10B61D30_Unknown1A4** Unknown1A4;
    Class_10B61D30_Unknown1A8* Unknown1A8;
    Class_10B61D30_Unknown1AC* Unknown1AC;
    Class_10B61D30_Unknown1B0* Unknown1B0;
    Class_10B61D30_Unknown1B4* Unknown1B4;
    Class_10B61D30_Unknown1B8* Unknown1B8;
};

// FUNCTION: 0x10B61D30 ?FUN_10b61d30@cT3InventoryWindow@@UAEXXZ
void cT3InventoryWindow::FUN_10b61d30()
{
    if (Unknown1A8)
        Unknown1A8->Virtual70(0);
    if (Unknown1AC)
        Unknown1AC->Virtual70(0);
    if (Unknown1B0)
        Unknown1B0->Virtual70(0);
    if (Unknown1B4)
        Unknown1B4->Virtual70(0);
    if (Unknown1B8)
        Unknown1B8->Virtual70(0);
    for (int i = 0; i < Unknown190; i++)
    {
        Class_10B61D30_Unknown198* Element = Unknown198[i];
        if (Element)
            Element->Virtual70(0);
    }
    for (int i = 0; i < Unknown19C; i++)
    {
        Class_10B61D30_Unknown1A4* Element = Unknown1A4[i];
        if (Element)
            Element->Virtual70(0);
    }
}
