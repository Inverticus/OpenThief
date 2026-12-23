#ifndef GAME_WORLD_CACTORTRACERS_H
#define GAME_WORLD_CACTORTRACERS_H

#include "Game/Core/cGameListener.h"
#include "Game/Core/cIntArray.h"

class cActorTracer;

// The tracers that the console command TRACE BROADHEADS ON makes. GetActorTracers returns the one.
class cActorTracers : public cGameListener
{
public:
    ~cActorTracers();

    virtual void OnEngineInitialized(UEngine* Engine) { m_Engine = Engine; }
    virtual void Tick(float DeltaTime);
    virtual int Exec(const char* Command, FOutputDevice& Out);
    virtual void Draw(UViewport* Viewport, FSceneNode* Node);

    UEngine* m_Engine;                  // 0x04
    cPtrArray<cActorTracer> m_Tracers;  // 0x08
};

#endif // GAME_WORLD_CACTORTRACERS_H
