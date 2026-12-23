#ifndef GAME_UI_CSCROLLBARWINDOW_H
#define GAME_UI_CSCROLLBARWINDOW_H

#include "Game/UI/cButtonActorWindow.h"

// The ScrollBar window: a bar with an object on it that shows an index, and an arrow at each end. It
// lies along X, or stands with the first index at the top. The player's input only sets m_NextIndex: the
// window that owns the bar moves it there.
class cScrollBarWindow : public cButtonActorWindow
{
public:
    cScrollBarWindow();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void SetVisibility(int Visibility);
    virtual void OnVisibilityChanged(bool Visible);
    virtual void OnStateChanged(int State);
    virtual void Update(float DeltaTime);
    virtual void ApplyState(int State, int OldState);
    virtual void SpawnActor(int State);

    virtual void SetRange(int MinIndex, int MaxIndex);  // slot 120, and goes to the first one
    virtual void SetIndex(int Index);
    virtual void ResetArrows();         // releases them and forgets the next index
    virtual void Increment();           // one step, with the arrow pressed and its sound
    virtual void Decrement();

    FVector GetIndexPosition(int Index); // of the position object
    int GetIndexAt(int X, int Y);       // the one under a place on the screen

    cWindow* m_DecrementArrow;          // 0x1D0, ScrollBarDecrementArrow
    cWindow* m_IncrementArrow;          // 0x1D4, ScrollBarIncrementArrow
    cWindow* m_PositionObject;          // 0x1D8, ScrollBarPosObject
    bool m_IsHorizontal;                // 0x1DC, IsHorizontal
    float m_MinMargin;                  // 0x1E0, ScrollBarMinMargin
    float m_MaxMargin;                  // 0x1E4, ScrollBarMaxMargin
    int m_MinIndex;                     // 0x1E8
    int m_MaxIndex;                     // 0x1EC
    int m_Index;                        // 0x1F0
    int m_NextIndex;                    // 0x1F4
};

#endif // GAME_UI_CSCROLLBARWINDOW_H
