// Game/Class_10E5B2C0_16.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 65);
    virtual void Virtual65(int Param);
    virtual void Virtual66(int Param);
    virtual void SetChildFlags(int Param);
    virtual void ClearChildFlags(int Param);

    char Unknown04[0xB4];
    int m_NumChildren;
    char UnknownBC[4];
    Class_10E5B2C0** m_Children;
};

// FUNCTION: 0x109E48B0 ?SetChildFlags@Class_10E5B2C0@@UAEXH@Z
void Class_10E5B2C0::SetChildFlags(int Param)
{
    for (int i = 0; i < m_NumChildren; i++)
    {
        Class_10E5B2C0* Child = m_Children[i];
        if (Child)
        {
            Child->Virtual65(Param);
            m_Children[i]->SetChildFlags(Param);
        }
    }
}

// FUNCTION: 0x109E4900 ?ClearChildFlags@Class_10E5B2C0@@UAEXH@Z
void Class_10E5B2C0::ClearChildFlags(int Param)
{
    for (int i = 0; i < m_NumChildren; i++)
    {
        Class_10E5B2C0* Child = m_Children[i];
        if (Child)
        {
            Child->Virtual66(Param);
            m_Children[i]->ClearChildFlags(Param);
        }
    }
}
