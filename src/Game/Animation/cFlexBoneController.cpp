#include "Game/Animation/cFlexBoneController.h"

// FUNCTION: 0x10C262A0
float cFlexBoneController::GetTurnRate()
{
    return 10000.0f;
}

// FUNCTION: 0x10C26670
FRotator cFlexBoneController::MakeRotation(int X, int Y, int Z)
{
    return FRotator(0xFFFF - X, 0, 0xFFFF - Y);
}

// FUNCTION: 0x10C27010
cFlexBoneController::cFlexBoneController(cMotionController* Motion, PawnWrapper* Pawn, const FName& Bone,
    const cString& Name)
    : cBoneController(Motion, Pawn, Bone, Name, 90.0f, 90.0f)
{
}
