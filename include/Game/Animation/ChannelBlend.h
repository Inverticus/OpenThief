#ifndef GAME_ANIMATION_CHANNELBLEND_H
#define GAME_ANIMATION_CHANNELBLEND_H

#include "Game/Animation/USkeletalMeshInstance.h"

// How much of the pose one channel of a mesh instance gives. The caller keeps the weight.

// Sets the weight, kept between 0 and 1, and blends the channel in by it from Bone down.
void SetChannelBlend(float Weight, float* Current, USkeletalMeshInstance* Instance, int Channel, FName Bone);

// Moves the weight towards Target by DeltaTime's share of Duration; at once if Duration is 0.
void BlendChannelTowards(float DeltaTime, float* Current, float Target, float Duration,
    USkeletalMeshInstance* Instance, int Channel, FName Bone);

#endif // GAME_ANIMATION_CHANNELBLEND_H
