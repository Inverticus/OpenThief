// Game/cT3AVOptionsWindow_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B651B0.h"

struct Struct_10B651B0;

struct Struct_10B65250
{
    char Unknown00[0x1F0];
    int Unknown1F0;
};

class cT3AVOptionsWindow
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16(int A);
    UNKNOWN_VIRTUALS(17, 85);
    virtual void Virtual102(int A);
    UNKNOWN_VIRTUALS(103, 12);
    virtual void Virtual115();

    void BindControls();

    char Unknown04[0xC0];
    int Unknown0C4;
    char Unknown0C8[0xB4];
    int Unknown17C;
    char Unknown180[4];
    Class_10B651B0** m_Controls;
    char m_OptionCount[8];
    Struct_10B651B0** m_Options;
    char Unknown194[12];
    Struct_10B65250* Unknown1A0;
};

// FUNCTION: 0x10B65250 ?BindControls@cT3AVOptionsWindow@@QAEXXZ
void cT3AVOptionsWindow::BindControls()
{
    Struct_10B65250* Obj = Unknown1A0;
    int Base = (int)Obj;
    if (Obj)
        Base = Obj->Unknown1F0;
    for (int i = 0; i < Unknown17C; i++)
        m_Controls[i]->SetData(m_Options[Base + i]);
    Virtual16(1);
    Virtual115();
    Virtual102(Unknown0C4);
}
