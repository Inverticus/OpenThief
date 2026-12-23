#include "Game/World/cActorTracers.h"

#include "Engine/EngineClasses.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/Memory.h"
#include "Game/Core/UT3GameExtra.h"
#include "Game/Rendering/cDebugLines.h"
#include "Game/World/cActorTracer.h"

// FUNCTION: 0x10B26940
void cActorTracers::Tick(float DeltaTime)
{
    for (int i = 0; i < m_Tracers.m_Count; i++)
        m_Tracers[i]->Tick(DeltaTime);
}

// FUNCTION: 0x10B26970
void cActorTracers::Draw(UViewport* Viewport, FSceneNode* Node)
{
    for (int i = 0; i < m_Tracers.m_Count; i++)
        m_Tracers[i]->Draw(Viewport, Node);
    GetDebugLines()->Draw(Viewport, Node);
    GetDebugLines()->Clear();
}

// FUNCTION: 0x10B26AD0
int cActorTracers::Exec(const char* Command, FOutputDevice& Out)
{
    if (ParseCommand(&Command, "TRACE BROADHEADS ON"))
    {
        UClass* ActorClass = (UClass*)UObjectExtra::StaticFindObject(UClass::StaticClass(), ANY_PACKAGE,
                                                                    "T3Object.Broadhead", 0);
        m_Tracers.Append(GAME_NEW cActorTracer(ActorClass, ((UGameEngine*)m_Engine)->GLevel));
        return 2;
    }
    if (ParseCommand(&Command, "TRACE BROADHEADS OFF"))
    {
        UClass* ActorClass = (UClass*)UObjectExtra::StaticFindObject(UClass::StaticClass(), ANY_PACKAGE,
                                                                    "T3Object.Broadhead", 0);
        for (int i = 0; i < m_Tracers.m_Count; i++)
        {
            if (m_Tracers[i]->GetActorClass() == ActorClass)
            {
                delete m_Tracers[i];
                m_Tracers[i] = 0;
                m_Tracers.EraseSwap(i);
            }
        }
        return 2;
    }
    return 0;
}

// FUNCTION: 0x10B26CB0
cGameListener* GetActorTracers()
{
    static cActorTracers Instance;
    return &Instance;
}
