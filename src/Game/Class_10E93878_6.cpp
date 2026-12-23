// Game/Class_10E93878_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB89D0.h"
#include "Game/Class_10BE3FF0.h"

void FUN_10bd1900();

double GetTimeSeconds();

class Class_10E93878
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Update();

    Class_10BB89D0* Unknown04;
    char Unknown08[4];
    float Unknown0C;
    char Unknown10[0x40];
    unsigned char Unknown50;
};

// FUNCTION: 0x10BD1BC0 ?Update@Class_10E93878@@UAEXXZ
void Class_10E93878::Update()
{
    FUN_10bd1900();
    if (!(GetTimeSeconds() - Unknown0C < 10.0) && Unknown50 >= 7)
        Unknown04->FUN_10bb89d0()->ResetTimer();
}
