#ifndef GAME_AI_CMOTIONINFO_H
#define GAME_AI_CMOTIONINFO_H

#include "Core/Core.h"
#include "Game/Core/cString.h"

// The motions that the code asks about, by the names the game gives them.
enum EMotion
{
    MOTION_TransitionToStanding = 0x01,
    MOTION_TransitionToSitting = 0x07,
    MOTION_TransitionToPistol = 0x08,
    MOTION_TransitionToPistolAim = 0x09,
    MOTION_TransitionToPistolCrouch = 0x0A,
    MOTION_TransitionToRifle = 0x0B,
    MOTION_TransitionToRifleAim = 0x0C,
    MOTION_TransitionToRifleCrouch = 0x0D,
    MOTION_TransitionToGrenade = 0x0E,
    MOTION_Idle = 0x11,
    MOTION_MoveSlowWalkForward = 0x14,
    MOTION_MoveWalkForward = 0x15,
    MOTION_MoveRunForward = 0x16,
    MOTION_MoveStepLeft = 0x18,
    MOTION_MoveStepRight = 0x19,
    MOTION_MoveStepForward = 0x1A,
    MOTION_MoveStepBackward = 0x1B,
    MOTION_LookNervous = 0x24,
    MOTION_Cower = 0x27,
    MOTION_DieBackward = 0x28,
    MOTION_Backstabbed = 0x4C,
    MOTION_SpineTurnLeft = 0x4D,
    MOTION_SpineTurnRight = 0x4E,
    MOTION_Slip = 0x51,
    MOTION_SlipRecover = 0x53,
    MOTION_SpineAimUp = 0x54,
    MOTION_SpineAimDown = 0x55,
    MOTION_BowReload = 0x58,
    MOTION_FreefallLoop = 0x5B,
    MOTION_ChokeStart = 0x64,
    MOTION_ChokeLoop = 0x65,
    MOTION_ChokeStop = 0x66,
    MOTION_BlindStart = 0x67,
    MOTION_BlindLoop = 0x68,
    MOTION_BlindStop = 0x69,
    MOTION_Unbinded = 0x7B              // the game's own spelling
};

enum EMotionFlag
{
    MOTIONFLAG_NoLoop = 0x01,
    MOTIONFLAG_NoRotation = 0x02,
    MOTIONFLAG_NoHeadTurning = 0x04,
    MOTIONFLAG_NoTranslation = 0x08,
    MOTIONFLAG_NoTranslationIn = 0x10,
    MOTIONFLAG_NoTranslationOut = 0x20,
    MOTIONFLAG_NoTurningAnims = 0x40
};

// One of the motions an AI can do. A motion number is an index into this table.
struct cMotionInfo
{
    cString m_Name;                     // 0x00
    int Unknown04;
    int Unknown08;
    int m_Flags;                        // 0x0C, EMotionFlag
    float m_Speed;                      // 0x10
};

const int NUM_MOTIONS = 124;

extern cMotionInfo GMotions[];

int __stdcall FindMotion(FString Name); // the number of the motion of this name, whatever its case; 0 for none

#endif // GAME_AI_CMOTIONINFO_H
