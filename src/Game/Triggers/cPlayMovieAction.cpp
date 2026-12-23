#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cPlayMovieAction.h"

// FUNCTION: 0x10B36350
cPlayMovieAction::cPlayMovieAction() throw()
{
}

// FUNCTION: 0x10B36360
int cPlayMovieAction::GetKind()
{
    return ACTION_PlayMovie;
}
