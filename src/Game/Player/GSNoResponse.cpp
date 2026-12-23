#include "Game/Player/GSNoResponse.h"

#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D1D0
GSNoResponse::GSNoResponse()
{
}

// FUNCTION: 0x10B4BE90
void GSNoResponse::OnExit(AGarrett* Garrett)
{
    DropBody(Garrett);
    FreeArms(Garrett);
    EnableItemSearch(Garrett);
}

// The player cannot look around: the head stays with the body.
// FUNCTION: 0x10B4BEC0
int GSNoResponse::CheckInput(AGarrett* Garrett)
{
    Garrett->HeadRot = Garrett->Rotation;
    GetAnimator()->PauseBody();
    return GetState();
}
