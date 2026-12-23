#ifndef GAME_UI_CACTORWINDOW_H
#define GAME_UI_CACTORWINDOW_H

#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cSmallPtrArray.h"
#include "Game/UI/cWindow.h"

class UClass;

// A window that shows an actor of the world, another one for each state (ActorVisibleName_ in
// T3UI.ini). It spawns them when they are first needed.
class cActorWindow : public cWindow, public cMessageListener
{
public:
    cActorWindow();
    virtual ~cActorWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual FBox GetBounds();
    virtual void Draw();
    virtual void GetFlesh(cPtrArray<cSceneObject>* Objects, cPtrArray<cSceneLight>* Lights);
    virtual void GetActors(cPtrArray<AActor>* Actors);
    virtual void OnVisibilityChanged(bool Visible);
    virtual void OnStateChanged(int State);
    virtual void SpawnActor(int State);
    virtual void SelectActor();                 // the one of the current state

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    UClass* FindActorClass(const cString& Name);
    void DeleteActor(int State);
    void SetActorClass(int State, UClass* Class);

    AActor* m_Actor;                    // 0x11C, the one that shows
    cSmallPtrArray<AActor> m_Actors;    // 0x120, by state
    cSmallPtrArray<UClass> m_ActorClasses; // 0x12C, by state
    FVector Unknown138;                 // 0x138
    FVector Unknown144;                 // 0x144
    bool Unknown150;                    // 0x150
};

#endif // GAME_UI_CACTORWINDOW_H
