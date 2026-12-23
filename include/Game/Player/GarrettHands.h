#ifndef GAME_PLAYER_GARRETTHANDS_H
#define GAME_PLAYER_GARRETTHANDS_H

#include "Game/AI/AIEnums.h"
#include "Game/Player/EPlayerAnim.h"
#include "Game/Player/EPlayerState.h"

// The animation that closes the right hand around a weapon of this eWeaponStance.
inline int GetClosedHandAnim(unsigned char Stance)
{
    return Stance == eWS_DAGGER ? ANIM_DaggerHandClosed : ANIM_BlackjackHandClosed;
}

#endif // GAME_PLAYER_GARRETTHANDS_H
