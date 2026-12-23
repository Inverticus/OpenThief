// Game/UT3Game.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class UT3Game_Unknown5C
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A);
};

class UT3Game_Unknown74
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    virtual void Virtual6();
    virtual void Virtual7(int A, int B);
};

class UT3Game
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    virtual void Virtual6();
    virtual void Virtual7();
    UNKNOWN_VIRTUALS(8, 23);
    virtual void FUN_10b13bc0(int A);
    UNKNOWN_VIRTUALS(32, 7);
    virtual void FUN_10b14f70(int A, int B);

    char Unknown04[0x50];
    int Unknown54;
    char Unknown58[4];
    UT3Game_Unknown5C** Unknown5C;
    char Unknown60[0xC];
    int Unknown6C;
    char Unknown70[4];
    UT3Game_Unknown74** Unknown74;
};

// FUNCTION: 0x10B13BC0 ?FUN_10b13bc0@UT3Game@@UAEXH@Z
void UT3Game::FUN_10b13bc0(int A)
{
    for (int i = 0; i < Unknown54; i++)
        Unknown5C[i]->Virtual5(A);
}

// FUNCTION: 0x10B14F70 ?FUN_10b14f70@UT3Game@@UAEXHH@Z
void UT3Game::FUN_10b14f70(int A, int B)
{
    for (int i = 0; i < Unknown6C; i++)
        Unknown74[i]->Virtual7(A, B);
}
