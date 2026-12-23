#include <float.h>

#include "Game/Audio/Class_10E9CD84.h"
#include "Game/Audio/cSoundPaths.h"
#include "Game/Core/Memory.h"
#include "Game/Rendering/cRenderer.h"

// FUNCTION: 0x10C5F490
int Class_10C60C60::GetListenerCount()
{
    return m_Paths->m_Paths.m_Count;
}

// FUNCTION: 0x10C5F4A0
float Class_10C60C60::FUN_10c5f4a0(int Listener)
{
    float Min = FLT_MAX;
    cObjectArray<cSoundPath>& Paths = m_Paths->m_Paths[Listener];
    for (int i = 0; i < Paths.m_Count; i++)
    {
        if (Paths[i].Unknown0C < Min)
            Min = Paths[i].Unknown0C;
    }
    return Min;
}

// FUNCTION: 0x10C5FB50
void Class_10C60C60::AddDebugLines()
{
    cSoundPaths* Paths = m_Paths;
    if (GRenderer)
    {
        for (int i = 0; i < Paths->m_DebugLines.m_Count; i++)
            GRenderer->AddDebugLines(Paths->m_DebugLines[i]);
    }
}

// FUNCTION: 0x10C603C0
void Class_10C60C60::SetListeners(const cArray<FVector>& Listeners)
{
    m_Paths->m_Listeners.CopyFrom(Listeners);
}

// FUNCTION: 0x10C603D0
void Class_10C60C60::FUN_10c603d0()
{
    m_Paths->FUN_10c5fb90();
}

// FUNCTION: 0x10C603E0 ??1?$cObjectArray@V?$cObjectArray@UcSoundPath@@@@@@QAE@XZ

// FUNCTION: 0x10C60420 ?Empty@?$cObjectArray@V?$cObjectArray@UcSoundPath@@@@@@QAEXXZ

// FUNCTION: 0x10C60480
void cSoundPaths::Clear()
{
    m_Paths.Empty();
    Unknown38 = false;
    for (int i = 0; i < m_DebugLines.m_Count; i++)
        delete m_DebugLines[i];
    m_DebugLines.m_Count = 0;
}

// FUNCTION: 0x10C609D0
cSoundPaths::~cSoundPaths()
{
    Clear();
}

// FUNCTION: 0x10C60BB0
Class_10C60C60::Class_10C60C60(const FVector& Source, const FVector& Listener)
{
    EnterMemoryScope();
    m_Paths = GAME_NEW cSoundPaths(Source, Listener);
    LeaveMemoryScope();
}

// FUNCTION: 0x10C60C50
void Class_10C60C60::FUN_10c60c50()
{
    m_Paths->FUN_10c60a90();
}

// FUNCTION: 0x10C60C60
Class_10C60C60::~Class_10C60C60()
{
    delete m_Paths;
    m_Paths = 0;
}
