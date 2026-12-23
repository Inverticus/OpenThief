#include "Game/World/cHighlighter.h"

#include "Engine/EngineClasses.h"
#include "Game/Rendering/cMaterialOverride.h"
#include "Game/Rendering/cMaterial.h"
#include "Game/Rendering/cSceneObject.h"

// FUNCTION: 0x10ABB2D0
int cHighlighter::FindIndex(AActor* Actor)
{
    for (int i = 0; i < m_Entries.m_Count; i++)
    {
        if (m_Entries[i].m_Actor == Actor)
            return i;
    }
    return -1;
}

// FUNCTION: 0x10ABB300
void cHighlighter::ApplyEntry(cHighlightEntry* Entry)
{
    if (Entry->m_Actor)
    {
        cSceneObject* Flesh = (cSceneObject*)Entry->m_Actor->m_FleshObject;
        Entry->m_HadOverride = false;
        cMaterialOverride* Override;
        if (Flesh->m_MaterialOverride)
        {
            Entry->m_HadOverride = true;
            Override = Flesh->GetMaterialOverride(false);
        }
        else
            Override = Flesh->GetMaterialOverride(true);
        Override->Acquire(&m_Materials[m_Frame % m_Materials.m_Count]->m_Name, 2);
    }
}

// FUNCTION: 0x10ABB4B0
cHighlightEntry* cHighlighter::FindEntry(AActor* Actor)
{
    int Index = FindIndex(Actor);
    if (Index == -1)
        return 0;
    return &m_Entries[Index];
}

// FUNCTION: 0x10ABB5C0
bool cHighlighter::Apply(AActor* Actor)
{
    int Index = FindIndex(Actor);
    if (Index >= 0 && m_Entries[Index].m_IsActive)
    {
        ApplyEntry(&m_Entries[Index]);
        return true;
    }
    return false;
}

// FUNCTION: 0x10ABB100 ?SetCount@?$cObjectArray@VcHighlightEntry@@@@QAEXH@Z
// FUNCTION: 0x10ABB200 ?MoveRange@?$cObjectArray@VcHighlightEntry@@@@QAEXHHH@Z
// FUNCTION: 0x10ABB580 ??1?$cObjectArray@VcHighlightEntry@@@@QAE@XZ
template class cObjectArray<cHighlightEntry>;
