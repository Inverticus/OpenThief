#ifndef GAME_UI_CSKELETALMESHWINDOW_H
#define GAME_UI_CSKELETALMESHWINDOW_H

#include "Game/UI/cActorWindow.h"

// An actor window whose actor plays animations.
class cSkeletalMeshWindow : public cActorWindow
{
public:
    cSkeletalMeshWindow();
    virtual ~cSkeletalMeshWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Draw();
    virtual void SpawnActor(int State);
    virtual void PlayAnimation(const cString& Name, int, int);
    virtual void Unknown112(const cString& Name, int); // about an animation, as its mesh has it
    virtual void Unknown113();
    virtual void Unknown114(int);               // on message 0x2C of the actor
    virtual bool Unknown115(int, int, int);

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

#endif // GAME_UI_CSKELETALMESHWINDOW_H
