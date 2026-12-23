#ifndef GAME_UI_CBUTTONACTORWINDOW_H
#define GAME_UI_CBUTTONACTORWINDOW_H

#include "Game/UI/cActorWindow.h"

// An actor window that works as a button, with a skin for each state.
class cButtonActorWindow : public cActorWindow
{
public:
    cButtonActorWindow();
    virtual ~cButtonActorWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Refresh(bool Recursive);
    virtual void FindNeighbor(int Direction, cWindow** Neighbor, bool* Search);
    virtual void SetNeighbor(int Direction, cWindow* Neighbor);
    virtual cString GetNeighborName(int Direction);
    virtual void OnVisibilityChanged(bool Visible);
    virtual void OnStateChanged(int State);
    virtual void Update(float DeltaTime);
    virtual void ApplyState(int State, int OldState);
    virtual void SpawnActor(int State);
    virtual void SetActivated(bool Activated);  // slot 111
    virtual int GetSkin(int State);             // slot 112, -1 past the last state
    virtual void FUN_10a5a760();                // slot 113
    virtual void FUN_10a5a920();

    void SetSkin(int State, int Skin);  // in m_Skins
    void ApplySkin(int State);          // puts it on the actor

    cIntArray m_Skins;                  // 0x154, by state
    char Unknown160[0x44];              // 0x160
    bool m_Activated;                   // 0x1A4
    char Unknown1A5[0x2B];              // 0x1A5
};

#endif // GAME_UI_CBUTTONACTORWINDOW_H
