// Game/Class_10E87D58_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E87D58_Unknown1FC.h"

class Class_10E68D80
{
public:
    UNKNOWN_VIRTUALS(0, 56);

    void FUN_10a580e0();

    char Unknown04[0x1E8];
    int m_MaxIndex;
    int m_Index;
    char m_NextIndex[4];
};

class Class_10E87D58 : public Class_10E68D80
{
public:
    void FUN_10b760b0();
    void FUN_10b75c10(int A);

    int Unknown1F8;
    Class_10E87D58_Unknown1FC* Unknown1FC;
};

// FUNCTION: 0x10B760B0 ?FUN_10b760b0@Class_10E87D58@@QAEXXZ
void Class_10E87D58::FUN_10b760b0()
{
    FUN_10a580e0();
    if (Unknown1FC)
        Unknown1FC->Virtual56(m_Index < m_MaxIndex ? 2 : 0);
    FUN_10b75c10(0);
}
