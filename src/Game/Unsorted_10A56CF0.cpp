// Game/Unsorted_10A56CF0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include <math.h>
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_1094DA60.h"

extern float DAT_10e49684;

   // 1.0f

class Class_10A4BF00_Object;

class Class_10E6A9F8;

// The length of a game string sits in the block header just before its text.
struct Struct_10A57100_Header
{
    int Length;
};

inline int StringLength(char* Text)
{
    Struct_10A57100_Header* Header = (Struct_10A57100_Header*)Text;
    return Header[-1].Length;
}

void* FUN_10a4bd70(int A);

Class_10A4BF00_Object* FUN_10a4bf00(int A);

class Class_10E6A9F8
{
public:
    void MarkDirty();
};

class Class_10E68B10
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(void* A);
    UNKNOWN_VIRTUALS(6, 26);
    virtual void Virtual32(void* A);
    UNKNOWN_VIRTUALS(33, 21);
    virtual bool Virtual54();
    UNKNOWN_VIRTUALS(55, 54);
    virtual void Virtual109();
    virtual void Virtual110();
    virtual void Virtual111();
    virtual void Virtual112();
    virtual void Virtual113();
    UNKNOWN_VIRTUALS(114, 17);
    virtual void Virtual131(void* A, void* B);

    void FUN_10a56cf0(FVector* A, FVector* B);
    void FUN_10a56ed0(FVector* A);
    void FUN_10a65110();
    void FUN_10a57100();

    char Pad04[0x18];
    FVector Unknown1C;
    char Unknown28[0xC];
    FVector Unknown34;
    char Unknown40[0x110];
    unsigned char Unknown150;
    unsigned char Unknown151;
    char Unknown152[0x66];
    char* Unknown1B8;
    char Pad1BC[4];
    char* Unknown1C0;
    int Unknown1C4;
};

// FUNCTION: 0x10A57100 ?FUN_10a57100@Class_10E68B10@@QAEXXZ
void Class_10E68B10::FUN_10a57100()
{
    if (!Unknown1C4)
    {
        if (Unknown1B8 && StringLength(Unknown1B8) > 0)
        {
            Virtual131(FUN_10a4bf00((int)FUN_10a4bd70((int)&Unknown1B8)), &Unknown1C0);
        }
        else
        {
            return;
        }
    }

    if (Virtual54())
    {
        FVector* Start = &Unknown1C;
        FVector Pos = *Start;
        if (Unknown1C0 && StringLength(Unknown1C0) > 0)
        {
            FVector* Goal = &Unknown34;
            FVector Target = *Goal;
            FUN_10a56cf0(&Pos, &Target);
            float Dx = Goal->X - Target.X;
            float Dy = Goal->Y - Target.Y;
            float Dz = Goal->Z - Target.Z;
            if (sqrtf(Dx * Dx + Dy * Dy + Dz * Dz) > DAT_10e49684)
            {
                Virtual32(&Target);
            }
        }
        else
        {
            if (((Class_1094DA60*)this)->FUN_1094da60())
            {
                Virtual113();
                if (Unknown151)
                {
                    Unknown150 = 0;
                    Unknown151 = 0;
                }
                else
                {
                    Virtual112();
                    Virtual109();
                    Unknown151 = 1;
                }
            }
            FUN_10a56ed0(&Pos);
        }

        float Dx = Start->X - Pos.X;
        float Dy = Start->Y - Pos.Y;
        float Dz = Start->Z - Pos.Z;
        if (sqrtf(Dx * Dx + Dy * Dy + Dz * Dz) > DAT_10e49684)
        {
            Virtual5(&Pos);
            ((Class_10E6A9F8*)this)->MarkDirty();
        }
    }

    FUN_10a65110();
}
