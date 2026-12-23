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
    virtual void PlayAnimation(const cString& Name, float Rate, int);
    virtual void ShowAnimationFrame(const cString& Name, float Frame);
    virtual void StopAnimation();
    virtual void OnAnimationEnded(int);
    virtual bool Unknown115(int, int, int);

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

#endif // GAME_UI_CSKELETALMESHWINDOW_H
