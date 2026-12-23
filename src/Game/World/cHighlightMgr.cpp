#include "Game/World/cHighlightMgr.h"

#include "Engine/EngineClasses.h"
#include "Game/Rendering/cMaterialOverride.h"
#include "Game/Rendering/cSceneObject.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cHighlighter.h"

// FUNCTION: 0x10ABB480
void cHighlightMgr::FindMaterials()
{
    for (int i = 0; i < m_Highlighters.m_Count; i++)
        m_Highlighters[i]->FindMaterials();
}

// FUNCTION: 0x10ABB4E0
int cHighlightMgr::FindHighlighter(AActor* Actor)
{
    for (int i = 0; i < m_Highlighters.m_Count; i++)
    {
        if (m_Highlighters[i]->FindIndex(Actor))
            return i;
    }
    return -1;
}

// FUNCTION: 0x10ABB520
void cHighlightMgr::Refresh(AActor* Actor)
{
    for (int i = 0; i < m_Highlighters.m_Count; i++)
    {
        if (m_Highlighters[i]->Apply(Actor))
            return;
    }
    if (Actor)
    {
        cSceneObject* Flesh = (cSceneObject*)Actor->m_FleshObject;
        if (Flesh && Flesh->m_MaterialOverride)
            Flesh->GetMaterialOverride(false)->Reset();
        Extra(Actor)->SetHighlighted(0);
    }
}

// FUNCTION: 0x10ABB600
cHighlightMgr::~cHighlightMgr()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ABB6B0
void cHighlightMgr::Update(float DeltaTime)
{
    for (int i = 0; i < m_Highlighters.m_Count; i++)
        m_Highlighters[i]->Update(this, DeltaTime);

    while (m_ActorsToRefresh.m_Count != 0)
    {
        Refresh(m_ActorsToRefresh[0]);
        m_ActorsToRefresh.Erase(0);
    }
}

// FUNCTION: 0x10ABB720
void cHighlightMgr::QueueRefresh(AActor* Actor)
{
    for (int i = 0; i < m_ActorsToRefresh.m_Count; i++)
    {
        if (Actor == m_ActorsToRefresh[i])
            return;
    }
    m_ActorsToRefresh.Append(Actor);
}
