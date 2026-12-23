#ifndef GAME_PLAYER_GARRETTHANDS_H
#define GAME_PLAYER_GARRETTHANDS_H

#include "Game/Player/EPlayerAnim.h"
#include "Game/Player/EPlayerState.h"

// The animation that closes the right hand around a weapon of this EWeaponStance.
inline int GetClosedHandAnim(unsigned char Stance)
{
    return Stance == STANCE_Dagger ? ANIM_DaggerHandClosed : ANIM_BlackjackHandClosed;
}

#endif // GAME_PLAYER_GARRETTHANDS_H
