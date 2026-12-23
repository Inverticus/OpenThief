// Game/cRadioWindow_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cOptionToggle
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
    virtual int Virtual71();
    UNKNOWN_VIRTUALS(72, 39);
    virtual void Virtual111(int A);

    void ApplyEntry(int A);

    char Unknown04[0x1C8];
    bool Unknown1CC;
};

class cRadioWindow
{
public:
    void SetSelectedItem(int Item);
    void SetSelectedIndex(int Index);
    int FindIndex(int Item)
    {
        for (int i = 0; i < m_ChildCount; i++)
        {
            if (m_Children[i] == Item)
                return i;
        }
        return -1;
    }

    char Unknown00[0x120];
    int m_ChildCount;
    int Unknown124;
    int* m_Children;
    int m_SelectedIndex;
    char Pad130[0x4];
    bool Unknown134;
};

// FUNCTION: 0x10A56480 ?SetSelectedIndex@cRadioWindow@@QAEXH@Z
void cRadioWindow::SetSelectedIndex(int Index)
{
    m_SelectedIndex = Index;
    for (int i = 0; i < m_ChildCount; i++)
    {
        cOptionToggle* Item = (cOptionToggle*)m_Children[i];
        if (Item)
        {
            Item->Virtual111(0);
            ((cOptionToggle*)m_Children[i])->Unknown1CC = true;
            bool Same = i == Index;
            int Mode = ((cOptionToggle*)m_Children[i])->Virtual71();
            ((cOptionToggle*)m_Children[i])->Virtual70(Mode == 3 ? 3 : (Same ? 2 : 0));
            if (Same)
                ((cOptionToggle*)m_Children[i])->Unknown1CC = false;
            if (Unknown134)
            {
                ((cOptionToggle*)m_Children[i])->Unknown1CC = false;
                ((cOptionToggle*)m_Children[i])->ApplyEntry(Same ? 0 : 3);
            }
        }
    }
}
