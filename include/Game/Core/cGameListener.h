#ifndef GAME_CORE_CGAMELISTENER_H
#define GAME_CORE_CGAMELISTENER_H

#include "Core/Core.h"

class UEngine;
class UViewport;
struct FSceneNode;

// A part of the game that UT3Game calls when something happens. The flags say which of the functions it
// wants to be called.
class cGameListener
{
public:
    enum EFlag
    {
        LISTEN_Init = 0x1,
        LISTEN_Shutdown = 0x2,
        LISTEN_Tick = 0x4,
        LISTEN_Exec = 0x8,
        LISTEN_Draw = 0x10,
        LISTEN_EngineInitialized = 0x20,
        LISTEN_MapLoaded = 0x40,
        LISTEN_InputInitialized = 0x80
    };

    virtual void Init() {}
    virtual void OnEngineInitialized(UEngine* Engine) {}
    virtual void OnInputInitialized(UEngine* Engine) {}
    virtual void OnMapLoaded(UEngine* Engine) {}
    virtual void Shutdown() {}
    virtual void Tick(float DeltaTime) {}
    virtual int Exec(const char* Command, FOutputDevice& Out) { return 0; } // a console command
    virtual void Draw(UViewport* Viewport, FSceneNode* Node) {}
};

#endif // GAME_CORE_CGAMELISTENER_H
