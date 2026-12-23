#ifndef GAME_WORLD_CACTORTRACER_H
#define GAME_WORLD_CACTORTRACER_H

#include "Core/Core.h"
#include "Game/Core/cIntArray.h"

class AActor;
class UClass;
class ULevel;
class UViewport;
struct FSceneNode;

// The last places of one actor, in a ring.
struct cActorTrail
{
    enum { POINT_Count = 200 };

    AActor* m_Actor;                    // 0x00
    FVector m_Points[POINT_Count];      // 0x04
    int m_Sampled;                      // 0x964, in this round of samples
    int m_Oldest;                       // 0x968
    int m_Newest;                       // 0x96C
};

// Draws the paths that the actors of one class take through a level.
class cActorTracer
{
public:
    cActorTracer(UClass* ActorClass, ULevel* Level);
    ~cActorTracer();

    void Tick(float DeltaTime);
    void Draw(UViewport* Viewport, FSceneNode* Node);
    UClass* GetActorClass();
    void PushSample(cActorTrail* Trail); // the place where its actor is now

    UClass* m_ActorClass;               // 0x00
    ULevel* m_Level;                    // 0x04
    cPtrArray<cActorTrail> m_Trails;    // 0x08
    float m_TimeToSample;               // 0x14, seconds
};

#endif // GAME_WORLD_CACTORTRACER_H
