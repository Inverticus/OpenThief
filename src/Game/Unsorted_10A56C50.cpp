// Game/Unsorted_10A56C50.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10A57980.h"
#include "Game/cIntArray.h"

extern void* DAT_10e68d80;

extern void* DAT_10e7edb8[];

class Class_10E69080
{
public:
    Class_10E69080();

    void** Unknown00;
    char Unknown04[0x114];
    void** Unknown118;
    char Unknown11C[0xB4];
};

class Class_10E68D80 : public Class_10E69080
{
public:
    Class_10E68D80();

    int m_PrevControl;
    int m_NextControl;
    int Unknown1D8;
    char Unknown1DC;
    int Unknown1E0;
    int Unknown1E4;
    int m_MinIndex;
    int m_MaxIndex;
    int m_Index;
    int m_NextIndex;
};

typedef float FLOAT;

class FVector
{
public:
    FVector() {}
    FVector(FLOAT InX, FLOAT InY, FLOAT InZ) : X(InX), Y(InY), Z(InZ) {}

    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }

    FLOAT X, Y, Z;
};

class Class_10E68B10
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual FVector Virtual6();
    UNKNOWN_VIRTUALS(7, 7);
    virtual FVector FUN_10a56c50();

    char Unknown04[0x30];
    FLOAT Unknown34;
    FLOAT Unknown38;
    char Unknown3C[0x100];
    FLOAT Unknown13C;
};

class cBorderWindow
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 30);
    virtual void AddToArray(cIntArray* Array, int B);

    char Unknown04[0x114];
    int Unknown118;
};

// FUNCTION: 0x10A56C50 ?FUN_10a56c50@Class_10E68B10@@UAE?AVFVector@@XZ
FVector Class_10E68B10::FUN_10a56c50()
{
    FVector Ext(Unknown13C, Unknown13C, 0.0f);
    return Ext + Virtual6();
}

// FUNCTION: 0x10A572C0 ?AddToArray@cBorderWindow@@UAEXPAVcIntArray@@H@Z
void cBorderWindow::AddToArray(cIntArray* Array, int B)
{
    if (Array && Unknown118)
    {
        int Index = Array->Unknown00;
        Array->SetCount(Index + 1);
        Array->Unknown08[Index] = Unknown118;
    }
}

// FUNCTION: 0x10A57790 ??0Class_10E68D80@@QAE@XZ
Class_10E68D80::Class_10E68D80()
{
    m_PrevControl = 0;
    m_NextControl = 0;
    Unknown1D8 = 0;
    Unknown1DC = 0;
    Unknown1E0 = 0;
    Unknown1E4 = 0;
    m_MinIndex = 0;
    m_MaxIndex = 0;
    m_Index = 0;
    m_NextIndex = 0;
    Unknown00 = &DAT_10e68d80;
    Unknown118 = DAT_10e7edb8;
}
