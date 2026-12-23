#ifndef GAME_ANIMATION_CFLEXBONECONTROLLER_H
#define GAME_ANIMATION_CFLEXBONECONTROLLER_H

#include "Game/Animation/cBoneController.h"

// The controller of a flex bone ("head_flex", "spine_flex2").
class cFlexBoneController : public cBoneController
{
public:
    cFlexBoneController(cMotionController* Motion, PawnWrapper* Pawn, const FName& Bone, const cString& Name);

    virtual FRotator MakeRotation(int X, int Y, int Z);
    virtual float GetTurnRate();
    virtual float GetBlendWeight();
};

#endif // GAME_ANIMATION_CFLEXBONECONTROLLER_H
