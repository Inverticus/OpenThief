// Game/Class_10E4CCD0_26.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10E95F40.h"
#include "Game/Class_10DBD510.h"
#include "Game/Struct_10B98E00.h"

// Ion Storm's placement new and its delete (0x10905C10; the delete folded into ::operator delete).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

class Class_10BB8140;

class Object_10BE58C0;

// Class_10E960D8 as its header declares it, except that the object is the 0x6c bytes the game
// allocates: Unknown04 is Class_10E95F40's member, and the header's Pad6C is not part of the object.
class Class_10E960D8 : public Class_10E95F40
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void FUN_10be4250(bool A);
    UNKNOWN_VIRTUALS(21, 43);
    virtual void Serialize(Object_10BE58C0* Ar);
    virtual float FUN_10be4340();
    virtual void Virtual66();
    virtual void Virtual67();
    virtual int FUN_10be4170();
    UNKNOWN_VIRTUALS(69, 18);

    Class_10E960D8(int A, int B);

    bool FUN_10be4540();
    void FUN_10be4ef0(Object_10BE58C0* Ar);
    void FUN_10be7ea0();
    void FUN_10be85b0();
    int FUN_10be4280();
    int FUN_10be42a0();
    void FUN_10be8f70();
    void FUN_10be8ee0();

    char Pad0C[0x5c];
    int m_Interval;
};

void* FUN_10be4570();

class Class_10E95288;

class Class_10E95898;

class cYellowAlert;

class Class_10E4CCD0
{
public:
    virtual void Virtual0();
    virtual Class_10E95288* FUN_10b98e00(Struct_10B98E00* A);
    virtual void Virtual2();
    virtual Class_10E95898* FUN_10b98f60(Struct_10B98E00* A, int B, bool C);
    virtual void Virtual4();
    virtual cYellowAlert* FUN_10b990d0(Struct_10B98E00* A);
    virtual Class_10E960D8* FUN_10b99180(Struct_10B98E00* A);
};

// FUNCTION: 0x10B99180 ?FUN_10b99180@Class_10E4CCD0@@UAEPAVClass_10E960D8@@PAUStruct_10B98E00@@@Z
Class_10E960D8* Class_10E4CCD0::FUN_10b99180(Struct_10B98E00* A)
{
    void* Id = FUN_10be4570();
    if (Id && A->Unknown08->FUN_10dbd510((int)Id)->GetFloat() > 0.0f)
        return new(0, 0, 0, 0, 0) Class_10E960D8((int)A, (int)this);
    return 0;
}
