// Game/cCauseManager_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

// The placement delete that pairs with Ion Storm's new.
#include "Core/VTable.h"

void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

class Class_10E6B610
{
public:
    Class_10E6B610() { Unknown28 = 0; Unknown24 = 10.0f; }

    virtual ~Class_10E6B610();

    int Unknown04[8];
    float Unknown24;
    int Unknown28;
};

class cCauseManager
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A, Class_10E6B610* B, int C, int D);
    UNKNOWN_VIRTUALS(6, 5);
    virtual Class_10E6B610* Virtual11(int A);
    UNKNOWN_VIRTUALS(12, 3);
    virtual void AddCause(int Key, int Value, int Reset);
};

// FUNCTION: 0x10A69240 ?AddCause@cCauseManager@@UAEXHHH@Z
void cCauseManager::AddCause(int Key, int Value, int Reset)
{
    Class_10E6B610* Found = Virtual11(Key);
    if (!Found)
    {
        Found = new(0, 0, 0, 0, 0) Class_10E6B610;
        Virtual5(Key, Found, 1, 0);
    }
    else if (Reset)
    {
        Found->Unknown28 = 0;
    }
    Found->Unknown24 = 10.0f;
    for (int i = 0; i < Found->Unknown28; i++)
    {
        if (Found->Unknown04[i] == Value)
            return;
    }
    if (Found->Unknown28 < 8)
    {
        Found->Unknown04[Found->Unknown28] = Value;
        Found->Unknown28++;
    }
}
