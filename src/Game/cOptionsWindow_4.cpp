// Game/cOptionsWindow_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E67FD0.h"
#include "Game/Class_10B76190.h"

struct Struct_10B45D10;

class Object_10B56210;

class Class_10B45AF0_Unknown150
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B45AF0_Unknown15C
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B45AF0_Unknown160
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class cOptionsWindow : public Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(89, 13);
    virtual void Virtual102(Class_10B45AF0_Unknown160* A);
    UNKNOWN_VIRTUALS(103, 13);

    void Close();
    void SaveAndClose();
    void FUN_10b45af0(int A);
    void FUN_10b56980();
    void CancelAndClose();

    Class_10B45AF0_Unknown150* Unknown150;
    Class_10B76190* Unknown154;
    Struct_10B45D10* Unknown158;
    Class_10B45AF0_Unknown15C* Unknown15C;
    Class_10B45AF0_Unknown160* Unknown160;
    char Pad164[0x6C];
    Object_10B56210* Unknown1D0;
    int Unknown1D4;
};

// FUNCTION: 0x10B45AF0 ?FUN_10b45af0@cOptionsWindow@@QAEXH@Z
void cOptionsWindow::FUN_10b45af0(int A)
{
    Class_10E67FD0::FUN_10a52a90(A);
    if (Unknown154)
    {
        Unknown154->Virtual56(A);
        Unknown154->Virtual70(0);
        Unknown154->FUN_10b76190(0);
    }
    if (Unknown150)
        Unknown150->Virtual56(A);
    if (Unknown15C)
        Unknown15C->Virtual56(A);
    if (Unknown160)
    {
        Unknown160->Virtual56(A);
        Virtual102(Unknown160);
    }
}
