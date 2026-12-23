// Game/Class_10E87D58.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E87D58_Unknown1FC.h"

class Class_10E68D80
{
public:
    UNKNOWN_VIRTUALS(0, 56);

    void FUN_10a57c70(int A);

    char Unknown04[0x1E8];
    int m_MaxIndex;
    int m_Index;
    char m_NextIndex[4];
};

class Class_10E87D58 : public Class_10E68D80
{
public:
    virtual void FUN_10b75b40(int A);

    int Unknown1F8;
    Class_10E87D58_Unknown1FC* Unknown1FC;
};

// FUNCTION: 0x10B75B40 ?FUN_10b75b40@Class_10E87D58@@UAEXH@Z
void Class_10E87D58::FUN_10b75b40(int A)
{
    FUN_10a57c70(A);
    if (Unknown1FC)
        Unknown1FC->Virtual56(m_Index < m_MaxIndex ? A : 0);
}
