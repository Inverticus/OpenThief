#ifndef GAME_ANIMATION_CBONEINFOCONTROLLER_H
#define GAME_ANIMATION_CBONEINFOCONTROLLER_H

#include "Game/Animation/cBoneController.h"

// The controller of a bone listed in the pawn's BoneInfo property: its angles are set directly.
class cBoneInfoController : public cBoneController
{
public:
    cBoneInfoController(cMotionController* Motion, PawnWrapper* Pawn, const FName& Bone, const cString& Name);

    virtual bool IsFromBoneInfo();
    virtual void TurnTowards(float X, float Y, float Z, float DeltaTime);
    virtual void SyncRegistration();
    virtual FRotator MakeRotation(int X, int Y, int Z);
    virtual bool IsEnabled();

    void SetEnabled(bool Enabled);      // adds or removes the mesh's blend

    bool m_Enabled;                     // 0x44
};

#endif // GAME_ANIMATION_CBONEINFOCONTROLLER_H
