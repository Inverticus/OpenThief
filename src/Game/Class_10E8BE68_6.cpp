// Game/Class_10E8BE68_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10BB8300;

class Class_10C28800;

class Class_10C7D570;

class FArchive;

struct Struct_10BC4240_Param;

struct Struct_10BC4C10;

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
    UNKNOWN_VIRTUALS(1, 4);
    virtual bool CanExit();
    virtual void FUN_10bc4200();
    virtual void FUN_10bc4c30();
    virtual void Update();
    UNKNOWN_VIRTUALS(9, 5);
    virtual char Virtual14();
    UNKNOWN_VIRTUALS(15, 5);
    virtual void FUN_10bce6e0(int p1);
    virtual void FUN_10bcc220();
    virtual void Virtual22();
    virtual void Virtual23();
    virtual void FUN_10bc4c10(Struct_10BC4C10* p1, int p2);
    UNKNOWN_VIRTUALS(25, 23);
    virtual void FUN_10bce700(int A, int B);
    virtual void Virtual49();
    virtual int FUN_10bc45c0();
    UNKNOWN_VIRTUALS(51, 10);
    virtual char FUN_10bc5bc0();
    UNKNOWN_VIRTUALS(62, 3);
    virtual float Virtual65();
    UNKNOWN_VIRTUALS(66, 4);

    Class_10E8BE68(int A, int B);

    void FUN_10bc4170(void* p1, int p2);
    bool FUN_10bc40e0();
    void FUN_10bc4240(Struct_10BC4240_Param* Param, bool A);
    void PopState();
    Struct_10BC4240_Param* FUN_10bca700();
    void FUN_10bce0d0(int p1);
    bool FUN_10bc4af0();

    Class_10BB8300* Unknown04;
    char Unknown08[4];
    float Unknown0C;
};

class Class_10BB8300
{
public:
    bool FUN_10bb8c00();
    void ClearEntry();
    bool IsExpired();
    void RollInterval();

    char Unknown00[8];
    Class_10C7D570* m_Owner;
    char Unknown0C[0x20];
    Class_10C28800* Unknown2C;
    char Unknown30[0x254];
    int m_Entry;
};

class Class_10C28800
{
public:
    void FUN_10c28800(void* p1, int p2, float A, float B);
};

float appFrand();

// FUNCTION: 0x10BC4170 ?FUN_10bc4170@Class_10E8BE68@@QAEXPAXH@Z
void Class_10E8BE68::FUN_10bc4170(void* p1, int p2)
{
    if (Virtual14() == 1)
    {
        if (Unknown04->IsExpired())
        {
            float A = appFrand() * 0.4f - 0.3f + 0.8f;
            float B = appFrand() * 0.4f - 0.2f + 0.7f;
            Unknown04->Unknown2C->FUN_10c28800(p1, p2, A, B);
            Unknown04->RollInterval();
        }
    }
}
