// Game/cBinkMovie.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cBinkMovie.h"

extern "C" __declspec(dllimport) void __stdcall _BinkClose(void* Handle);

void operator delete(void* Ptr);

class Class_10950230;

extern Class_10950230* DAT_10f31a64;

void ReleaseRADMemory();

class Class_109501A0_Com
{
public:
    virtual int __stdcall Virtual0();
    virtual int __stdcall Virtual1();
    virtual int __stdcall Virtual2();
};

struct Struct_109501A0
{
    void* Unknown00;
    Class_109501A0_Com* Unknown04;
};

struct Struct_109501A0_Engine
{
    char Unknown00[0x68];
    int Unknown68;
    int Unknown6C;
    int Unknown70;
};

class UEngine
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    UNKNOWN_VIRTUALS(3, 32);
    virtual void Virtual35();

    char Unknown04[0x34];
    Struct_109501A0_Engine* Unknown38;
};

extern UEngine* GEngine;

// FUNCTION: 0x109501A0 ?Close@cBinkMovie@@QAEXXZ
void cBinkMovie::Close()
{
    _BinkClose(Unknown00->Unknown00);
    if (Unknown00->Unknown04 != 0)
    {
        Unknown00->Unknown04->Virtual2();
        Unknown00->Unknown04 = 0;
    }
    delete Unknown00;
    Unknown00 = 0;
    DAT_10f31a64 = 0;
    ReleaseRADMemory();
    if (Unknown06)
    {
        GEngine->Unknown38->Unknown70 = Unknown10;
        GEngine->Unknown38->Unknown6C = Unknown14;
        GEngine->Unknown38->Unknown68 = Unknown18;
        GEngine->Virtual35();
    }
}
