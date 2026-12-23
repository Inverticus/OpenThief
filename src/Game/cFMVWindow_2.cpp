// Game/cFMVWindow_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/cBinkMovie.h"
#include "Game/Class_10DB58F0.h"

class cResSound;

class cBinkMovie;

class Class_10B697A0;

class Class_10E5B578;

class Class_10E5D650;

class Class_10E8C35C_Secondary;

struct Struct_10C14320;

struct Struct_109501A0;

void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

class Class_10E50610
{
public:
    virtual ~Class_10E50610() {}
};

class Class_10E682E0 : public Class_10E50610
{
public:
    Class_10E682E0()
    {
        Unknown04 = 0;
    }

    int Unknown04;
};

Class_10DB58F0* FUN_10db58f0();

class Class_10F46DA0
{
public:
    virtual void Virtual0();
    virtual void Virtual1(Class_10E8C35C_Secondary* A, int B, Struct_10C14320* C, int D);
    virtual void Virtual2(Class_10E5B578* A);
    virtual void Virtual3(Class_10E5D650* Listener, int Code, int A, int B);
    virtual void Virtual4();
    virtual void Virtual5(int A, int B, Class_10E682E0* C, int D);
};

extern Class_10F46DA0* DAT_10f46da0;

class cFMVWindow
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 18);
    virtual void Virtual24();
    UNKNOWN_VIRTUALS(25, 84);
    virtual void FUN_10a54d50();

    char Unknown04[0x114];
    cBinkMovie* m_Stream;
    cString m_MovieName;
    bool Unknown120;
    unsigned char Unknown121;

    void Play(const cString& Name, int Flag);
};

// FUNCTION: 0x10A54EB0 ?Play@cFMVWindow@@QAEXABVcString@@H@Z
void cFMVWindow::Play(const cString& Name, int Flag)
{
    if (m_Stream)
        FUN_10a54d50();
    cString Desc;
    FUN_10db58f0()->Virtual24(*Name, 9, &Desc, 1);
    m_Stream = new(0, 0, 0, 0, 0) cBinkMovie(Desc, Flag, 1.0f, Unknown121);
    m_MovieName = Name;
    Unknown120 = false;
    Class_10E682E0 Local;
    DAT_10f46da0->Virtual5(0x77, -1, &Local, 0);
}
