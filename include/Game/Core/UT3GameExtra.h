#ifndef GAME_CORE_UT3GAMEEXTRA_H
#define GAME_CORE_UT3GAMEEXTRA_H

#include "Game/Core/cGameListener.h"
#include "Game/Core/cIntArray.h"
#include "T3Player/T3PlayerClasses.h"

class Class_10E7A8E0;
class Class_10E7A9C0;

// UT3Game with the members that the script class does not declare: Extra(Game)->AddListener(...). It
// starts from UT3Game's base, because the script classes keep the fields as padding.
class UT3GameExtra : public USubsystem
{
public:
    // The list of the listeners that want an event: the number of its bit in cGameListener::EFlag.
    enum EList
    {
        LIST_Init = 0,
        LIST_Shutdown = 1,
        LIST_Tick = 2,
        LIST_Exec = 3,
        LIST_Draw = 4,
        LIST_EngineInitialized = 5,
        LIST_MapLoaded = 6,
        LIST_InputInitialized = 7
    };

    void AddListener(int Flags, cGameListener* Listener); // for the events of these cGameListener::EFlag
    void AddListeners(UGameEngine* Engine);
    void CreateParts();                 // Unknown34 and Unknown38
    void Draw(UViewport* Viewport, FSceneNode* Node);

    UObject* m_Engine;                  // 0x30
    Class_10E7A9C0* Unknown34;          // 0x34, makes the window manager
    Class_10E7A8E0* Unknown38;          // 0x38, opens the shops' windows when a message asks for it
    cPtrArray<cGameListener> m_Listeners[32]; // 0x3C
};

inline UT3GameExtra* Extra(UT3Game* Game)
{
    return (UT3GameExtra*)(USubsystem*)Game;
}

cGameListener* GetGameSystemsListener(); // makes GGameSystems, and ticks its cAxisPresses
cGameListener* GetActorTracers();       // draws the paths of actors: the console command TRACE BROADHEADS ON

#endif // GAME_CORE_UT3GAMEEXTRA_H
