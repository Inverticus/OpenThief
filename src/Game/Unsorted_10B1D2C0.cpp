// Game/Unsorted_10B1D2C0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10B1D1B0.h"
#include "Game/Class_10B1D3D0.h"
#include "Game/PlayerStateController.h"
#include "Game/Struct_10B1D1B0_Unknown00.h"
#include "Game/Class_10B3AF40_UnknownB0.h"
#include "Game/Class_10B48890.h"

class AT3PlayerController
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 88);
    virtual void FUN_10b1d5d0(int A, int B);

    void FUN_109ecd50(int A, int B);

    char Unknown04[0x2C0];
    Class_10B1D3D0 Unknown2C4;
};

class APawn
{
public:
    char Unknown00[0xB0];
    Class_10B3AF40_UnknownB0* m_physicsObjectPadding;
};

// AT3PlayerController (0x2C0 is its bIsActive bitfield).
class Class_10B1D500
{
public:
    void SetActive(bool A, bool B);

    char Unknown00[0xC0];
    APawn* Pawn;
    char UnknownC4[0x1FC];
    unsigned bIsActive : 1;
    Class_10B1D1B0 Unknown2C4;
};

// FUNCTION: 0x10B1D500 ?SetActive@Class_10B1D500@@QAEX_N0@Z
void Class_10B1D500::SetActive(bool A, bool B)
{
    bIsActive = A;
    if (bIsActive)
    {
        if (B)
        {
            Struct_10B1D1B0_Unknown00* Holder = Unknown2C4.Unknown00;
            PlayerStateController* Target;
            if (!Holder)
                Target = 0;
            else
                Target = Holder->m_PlayerStateController;
            Target->FUN_10b22c80();
        }
    }
    else
    {
        Class_10B48890* Body = Pawn->m_physicsObjectPadding->Virtual6();
        Body->Unknown20 = FVector(0.0f, 0.0f, 0.0f);
        Body->Unknown2C = FVector(0.0f, 0.0f, 0.0f);
    }
}

// FUNCTION: 0x10B1D5D0 ?FUN_10b1d5d0@AT3PlayerController@@UAEXHH@Z
void AT3PlayerController::FUN_10b1d5d0(int A, int B)
{
    FUN_109ecd50(A, 0);
    Unknown2C4.FUN_10b1d3d0(A);
}
