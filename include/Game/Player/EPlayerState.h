#ifndef GAME_PLAYER_EPLAYERSTATE_H
#define GAME_PLAYER_EPLAYERSTATE_H

// The states of PlayerStateController, named as in GPlayerStates. The player is in two at a time: one for
// the body and one for the arms. AGarrett::NextState and MtNextState hold them too.
enum EPlayerState
{
    // body
    PSTATE_Ground = 0,
    PSTATE_Air = 1,                     // jumping
    PSTATE_AirNoReact = 2,              // falling
    PSTATE_Land = 3,
    PSTATE_Mantle = 4,
    PSTATE_Ladder = 5,
    PSTATE_Rope = 6,
    PSTATE_Lean = 7,
    PSTATE_WallClimb = 8,
    PSTATE_WallDismount = 9,
    PSTATE_WallLook = 10,               // holds on to the wall and looks around
    PSTATE_LockPick = 11,
    PSTATE_WallFlatten = 12,
    PSTATE_NoResponse = 13,             // in a store or at a fence
    PSTATE_PlayAnim = 14,
    PSTATE_PlayAnimNoPhysics = 15,      // plays AnimToPlay, then NextState
    PSTATE_MoveTo = 16,                 // walks to moveToLoc, then NextState
    PSTATE_Death = 17,
    PSTATE_WakeUp = 18,                 // lies in bed until it is time to get up
    PSTATE_GroundBow = 19,
    PSTATE_AirBow = 20,
    PSTATE_GroundBody = 21,             // carries a body
    PSTATE_AirBody = 22,
    PSTATE_AirJump = 32,                // about to jump from standing

    // arms
    PSTATE_ArmsNone = 23,
    PSTATE_ArmsBowDraw = 24,
    PSTATE_ArmsWeaponDraw = 25,
    PSTATE_ArmsSheath = 26,
    PSTATE_ArmsJunk = 27,               // holds something to drop or throw
    PSTATE_ArmsDagger = 28,
    PSTATE_ArmsPrepareFatal = 29,
    PSTATE_ArmsFatal = 30,
    PSTATE_ArmsThrowAndDrop = 31,

    PSTATE_None = 33,
    PSTATE_Count = 34
};

// AGarrett::WeaponStanceTypeHolding.
enum EWeaponStance
{
    STANCE_None = 0,
    STANCE_Blackjack = 2,
    STANCE_Bow = 3,
    STANCE_Dagger = 10
};

#endif // GAME_PLAYER_EPLAYERSTATE_H
