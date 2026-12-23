// Game/cFMVWindow.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cBinkMovie.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"

Class_10905A90_Member* GetAllocator();

class Class_10E682E0;

class Class_10F46DA0
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A, int B, Class_10E682E0* C, int D);
};

extern Class_10F46DA0* DAT_10f46da0;

class Class_10E682E0
{
public:
    Class_10E682E0()
    {
        Unknown04 = 3;
    }

    virtual ~Class_10E682E0() {}

    int Unknown04;
};

class cFMVWindow
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 103);
    virtual void FUN_10a54d50();

    char Unknown04[0x114];
    cBinkMovie* m_Stream;
    cString m_MovieName;
    bool Unknown120;
};

// FUNCTION: 0x10A54D50 ?FUN_10a54d50@cFMVWindow@@UAEXXZ
void cFMVWindow::FUN_10a54d50()
{
    cBinkMovie* Stream = m_Stream;
    if (Stream)
    {
        Stream->Close();
        delete Stream;
        m_Stream = 0;
        Class_10E682E0 Local;
        DAT_10f46da0->Virtual5(0x77, -1, &Local, 0);
        m_MovieName.~cString();
        Unknown120 = false;
    }
}
