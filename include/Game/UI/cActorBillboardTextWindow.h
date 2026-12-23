#ifndef GAME_UI_CACTORBILLBOARDTEXTWINDOW_H
#define GAME_UI_CACTORBILLBOARDTEXTWINDOW_H

#include "Game/UI/cTextWindow.h"

class AActor;

// The ActorBillboardText window: a text that follows a bone of an actor over the screen.
class cActorBillboardTextWindow : public cTextWindow
{
public:
    cActorBillboardTextWindow();
    virtual ~cActorBillboardTextWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Draw();
    // Follows a bone. When there is none of that name, it is the prefix of two others: the text fills
    // the rectangle between those that end in TL and BR.
    virtual bool SetActor(AActor* Actor, const cString& BoneName); // slot 131

    // Where the actor is on the screen now; false when it is behind the camera.
    bool GetCornersPlace(FVector* Position, FVector* Size);
    bool GetBonePlace(FVector* Position);

    cString m_ActorClass;               // 0x1B8, ActorClassVisibleName in T3UI.ini
    cString m_BoneName;                 // 0x1BC, BoneName
    cString m_BonePrefix;               // 0x1C0, HardpointBoundPrefix, or empty
    AActor* m_Actor;                    // 0x1C4, the first one of the class if nobody set it
    int m_Bone;                         // 0x1C8
    int m_TopLeftBone;                  // 0x1CC
    int m_BottomRightBone;              // 0x1D0
    float m_OffsetX;                    // 0x1D4, Offset_X
    float m_OffsetY;                    // 0x1D8, Offset_Y
};

#endif // GAME_UI_CACTORBILLBOARDTEXTWINDOW_H
