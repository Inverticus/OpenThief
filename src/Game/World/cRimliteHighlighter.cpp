#include "Game/World/cRimliteHighlighter.h"

#include "Engine/EngineClasses.h"
#include "Game/Core/cString.h"
#include "Game/Rendering/cMaterialLibrary.h"
#include "Game/Rendering/cSceneObject.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ABB9D0
cRimliteHighlighter::~cRimliteHighlighter()
{
}

// FUNCTION: 0x10ABB9E0
void cRimliteHighlighter::FindMaterials()
{
    if (m_Materials.m_Count == 0)
    {
        cString Name = FormatString("Rimlite");
        m_Materials.Append(DAT_10f323fc->LoadMaterial(&Name, 0, 0));
    }
}

// FUNCTION: 0x10ABBF70
void cRimliteHighlighter::Update(cHighlightMgr* Manager, float DeltaTime)
{
    for (int i = 0; i < m_Entries.m_Count; i++)
    {
        AActor* Actor = m_Entries[i].m_Actor;
        float LightLevel = Virtuals(Actor)->GetLightLevel();
        cSceneObject* Flesh = (cSceneObject*)Actor->m_FleshObject;
        if (Flesh)
        {
            cMaterialOverride* Override = Flesh->GetMaterialOverride(true);
            if (Override)
            {
                Actor->IsA(APlayerPawn::StaticClass());
                FUN_10abba80(Manager, i, Override, LightLevel, FVector(1.0f, 1.0f, 1.0f));
            }
        }
    }
}
