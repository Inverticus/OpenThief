// Game/Unsorted_10A588C0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10A51130.h"

class Class_10A58910 : public Class_10A51130
{
public:
    UNKNOWN_VIRTUALS(111, 7);
    virtual void Virtual118(int A);

    void FUN_10a58910(int A);

    char Unknown04[0x1C8];
    bool Unknown1CC;
};

class Window
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
    virtual int Virtual71();
    UNKNOWN_VIRTUALS(72, 8);
    virtual bool Virtual80();

    void FUN_10a53560(int A);

    char Unknown04[0x114];
};

class Class_10A58950 : public Window
{
public:
    void FUN_10a58950(int A);

    char Unknown118[0x8D];
    bool Unknown1A5;
};

// FUNCTION: 0x10A58910 ?FUN_10a58910@Class_10A58910@@QAEXH@Z
void Class_10A58910::FUN_10a58910(int A)
{
    if (!Unknown1CC)
        Virtual118(Virtual71());
    else
    {
        FUN_10a51130(A);
        Virtual118(A);
    }
}

// FUNCTION: 0x10A58950 ?FUN_10a58950@Class_10A58950@@QAEXH@Z
void Class_10A58950::FUN_10a58950(int A)
{
    FUN_10a53560(A);
    if (!Virtual80() && Unknown1A5 && Virtual71() == 2)
        Virtual70(0);
}
