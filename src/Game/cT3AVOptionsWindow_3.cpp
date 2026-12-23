// Game/cT3AVOptionsWindow_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Options.h"

class Options;

Options* GetOptions();

class Class_10E84730_Unknown190
{
public:
    int Unknown00;
};

class cT3AVOptionsWindow
{
public:
    UNKNOWN_VIRTUALS(0, 114);
    virtual void ResetDefaults();

    void BindControls();

    char Unknown04[0x184];
    int m_OptionCount;
    char Unknown18C[4];
    Class_10E84730_Unknown190** m_Options;
};

// FUNCTION: 0x10B65D70 ?ResetDefaults@cT3AVOptionsWindow@@UAEXXZ
void cT3AVOptionsWindow::ResetDefaults()
{
    for (int i = 0; i < m_OptionCount; i++)
    {
        GetOptions()->Set(m_Options[i]->Unknown00, GetOptions()->SetDefaults(m_Options[i]->Unknown00));
    }
    GetOptions()->FUN_10ab6420();
    BindControls();
}
