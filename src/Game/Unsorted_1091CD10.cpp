// Game/Unsorted_1091CD10.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include <math.h>
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_1091AA10.h"
#include "Game/Class_1091E1A0.h"
#include "Game/Class_1091E1F0.h"
#include "Game/Class_1091E2E0.h"
#include "Game/Class_1091DEE0.h"
#include "Game/cString.h"
#include "Game/Class_1091D390.h"

extern float DAT_10e49684;

class Class_1091CA00;

// Ion Storm's placement new (0x10905C10).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

class Class_1091D390_Unknown24
{
public:
    Class_1091D390_Unknown24()
    {
        Unknown04 = 0;
        Unknown08 = 0;
        Unknown0C = 0;
        Unknown10 = 0;
        Unknown18 = -1;
        Unknown14 = 0;
        Unknown1C = 0;
        Unknown00 = 0;
    }

    char Unknown00;
    int Unknown04;
    int Unknown08;
    int Unknown0C;
    int Unknown10;
    int Unknown14;
    int Unknown18;
    int Unknown1C;
};

// FUNCTION: 0x1091E1F0 ?Set@Class_1091E1F0@@QAEPAV1@HHHHHHHHH@Z
Class_1091E1F0* Class_1091E1F0::Set(int A, int B, int C, int D, int E, int F, int G, int H, int I)
{
    Unknown00 = A;
    Unknown04 = B;
    Unknown08 = C;
    Unknown0C = D;
    Unknown10 = E;
    Unknown14 = F;
    Unknown18 = G;
    Unknown1C = H;
    Unknown20 = I;
    return this;
}
