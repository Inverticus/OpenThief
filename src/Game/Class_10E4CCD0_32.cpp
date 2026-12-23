// Game/Class_10E4CCD0_32.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10E90D70.h"

// Ion Storm's placement new and its delete (0x10905C10; the delete folded into ::operator delete).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

class FVector;

class cString;

int FUN_10bed050();

struct Struct_10B98E00
{
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

extern float DAT_10eafbdc;

// include/Game/State_PatrolLook.h, copied whole with the constructor this function calls (0x10BED9E0).
class State_PatrolLook : public Class_10E90D70
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void FUN_10bed060(int A);

    State_PatrolLook(int A, int B, int C, int D, int E, int F, int G, int H);
    State_PatrolLook(int A, int B, const FVector& C, float D, const cString& E, int F, int G, int H);

    int Unknown40;
    float m_EndTime;
    int Unknown48;
    int Unknown4C[3];
    int m_Limit;
    int m_Count;
    int Unknown60;
    int Unknown64;
    int Unknown68;
    int Unknown6C;
};

class Class_10E4CCD0
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual State_PatrolLook* FUN_10b99850(Struct_10B98E00* A, const FVector& B, float C, const cString& D, int E, int F, int G);
};

// FUNCTION: 0x10B99850 ?FUN_10b99850@Class_10E4CCD0@@UAEPAVState_PatrolLook@@PAUStruct_10B98E00@@ABVFVector@@MABVcString@@HHH@Z
State_PatrolLook* Class_10E4CCD0::FUN_10b99850(Struct_10B98E00* A, const FVector& B, float C, const cString& D, int E, int F, int G)
{
    int Id = FUN_10bed050();
    if (Id && A->Unknown08->FUN_10dbd510(Id)->GetFloat() > DAT_10eafbdc)
        return new(0, 0, 0, 0, 0) State_PatrolLook((int)A, (int)this, B, C, D, E, F, G);
    return 0;
}
