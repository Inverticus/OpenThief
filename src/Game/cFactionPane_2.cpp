// Game/cFactionPane_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10A174E0.h"
#include "Game/Object_10B5AFF0.h"

extern float DAT_10e49984;

extern float DAT_10eafbdc;

Class_10A174E0* GetStats();

class cFactionPane
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 55);
    virtual void UpdateFactions(int A);

    void FUN_10b77ee0(int A);
    void ResetStyles();
    cFactionPane* InitDefaults();

    char Pad04[0x18C];
    Object_10B5AFF0* m_HammerFaction;
    Object_10B5AFF0* m_PaganFaction;
};

// FUNCTION: 0x10B5AEE0 ?UpdateFactions@cFactionPane@@UAEXH@Z
void cFactionPane::UpdateFactions(int Param2)
{
    FUN_10b77ee0(Param2);
    if (Param2 != 0)
    {
        if (m_HammerFaction != 0)
        {
            Class_10A174E0* Obj = GetStats();
            float Diff;
            {
                FName Name("sta_HammerFactionTotal");
                Diff = DAT_10e49984 - (float)Obj->Virtual0(Name);
            }
            if (Diff <= DAT_10eafbdc)
                Diff = DAT_10eafbdc;
            m_HammerFaction->FUN_10b5ad60(Diff * 0.01f);
            m_HammerFaction->Virtual56(Param2);
        }
        if (m_PaganFaction != 0)
        {
            Class_10A174E0* Obj = GetStats();
            float Diff;
            {
                FName Name("sta_PaganFactionTotal");
                Diff = DAT_10e49984 - (float)Obj->Virtual0(Name);
            }
            if (Diff <= DAT_10eafbdc)
                Diff = DAT_10eafbdc;
            m_PaganFaction->FUN_10b5ad60(Diff * 0.01f);
            m_PaganFaction->Virtual56(Param2);
        }
    }
}
