#include "Game/World/cActorTracer.h"

#include "Engine/EngineClasses.h"

// The game's operator delete does not throw.
void operator delete(void* Block) throw();

// FUNCTION: 0x10B42280
void cActorTracer::PushSample(cActorTrail* Trail)
{
    int Newest = Trail->m_Newest + 1;
    Trail->m_Sampled = 1;
    Trail->m_Newest = Newest;
    if (Newest == cActorTrail::POINT_Count)
        Trail->m_Newest = 0;
    if (Trail->m_Oldest == Trail->m_Newest)
    {
        if (++Trail->m_Oldest == cActorTrail::POINT_Count)
            Trail->m_Oldest = 0;
    }
    Trail->m_Points[Trail->m_Newest] = Trail->m_Actor->Location;
}

// FUNCTION: 0x10B42300
void cActorTracer::Draw(UViewport* Viewport, FSceneNode* Node)
{
    for (int i = 0; i < m_Trails.m_Count; i++)
    {
        cActorTrail* Trail = m_Trails[i];
        for (int Point = Trail->m_Oldest; Point != Trail->m_Newest; Point++)
        {
            if (Point + 1 == cActorTrail::POINT_Count)
                Point = -1;
        }
    }
}

// FUNCTION: 0x10B42340
cActorTracer::cActorTracer(UClass* ActorClass, ULevel* Level)
{
    m_ActorClass = ActorClass;
    m_Level = Level;
    m_TimeToSample = 0.03f;
}

// FUNCTION: 0x10B42370
cActorTracer::~cActorTracer()
{
    for (int i = 0; i < m_Trails.m_Count; i++)
    {
        delete m_Trails[i];
        m_Trails[i] = 0;
    }
}
