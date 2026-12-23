// Game/Unsorted_10AA6D90.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cConTransferObjectEvent.h"
#include "Game/Class_1091CD10.h"

class Class_10A52BE0
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void FUN_10a52be0(bool Param);
};

class Class_10E822B0 : public Class_10A52BE0
{
public:
    virtual void FUN_10aa7100(bool A);
    UNKNOWN_VIRTUALS(18, 91);
    virtual void Virtual109();

    void ReleaseOwnedObject(bool A);

    char Unknown04[0x11C];
    Class_1091CD10* Unknown120;
};

void WriteString(void* Stream, int* Value);

// FUNCTION: 0x10AA6D90 ?ReleaseOwnedObject@Class_10E822B0@@QAEX_N@Z
void Class_10E822B0::ReleaseOwnedObject(bool A)
{
    if (A)
    {
        Class_1091CD10* Object = Unknown120;
        if (Object)
        {
            Object->FUN_1091cd10();
            ::operator delete(Object);
            Unknown120 = 0;
            Virtual109();
        }
    }
}

// FUNCTION: 0x10AA7100 ?FUN_10aa7100@Class_10E822B0@@UAEX_N@Z
void Class_10E822B0::FUN_10aa7100(bool A)
{
    Class_1091CD10* Object = Unknown120;
    if (Object)
    {
        Object->FUN_1091cd10();
        ::operator delete(Object);
        Unknown120 = 0;
        Virtual109();
    }
    Class_10A52BE0::FUN_10a52be0(A);
}

// FUNCTION: 0x10AA7150 ?Save@cConTransferObjectEvent@@UAEXPAXHH@Z
void cConTransferObjectEvent::Save(void* Stream, int A, int B)
{
    WriteString(Stream, &Unknown24);
    WriteString(Stream, &Unknown20);
    WriteString(Stream, &Unknown10);
    WriteString(Stream, &Unknown1C);
}
