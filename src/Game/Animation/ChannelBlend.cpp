#include <stdlib.h>

#include "Game/Animation/ChannelBlend.h"

// FUNCTION: 0x10A48160
void SetChannelBlend(float Weight, float* Current, USkeletalMeshInstance* Instance, int Channel, FName Bone)
{
    *Current = __max(0.0f, __min(1.0f, Weight));
    if (Instance && Channel >= 0)
    {
        Instance->SetActiveChannel(Channel);
        Instance->SetBlendParams(*Current, 0.0f, 1.0f, Bone);
    }
}

// FUNCTION: 0x10A48720
void BlendChannelTowards(float DeltaTime, float* Current, float Target, float Duration,
    USkeletalMeshInstance* Instance, int Channel, FName Bone)
{
    if (DeltaTime == 0.0f || *Current == Target)
        return;
    if (Duration == 0.0f)
    {
        SetChannelBlend(Target, Current, Instance, Channel, Bone);
        return;
    }
    float Direction = Target < *Current ? -1.0f : 1.0f;
    float Weight = DeltaTime / Duration;
    Weight = Weight * Direction + *Current;
    if (Direction > 0.0f && Weight > Target || Direction < 0.0f && Weight < Target)
        SetChannelBlend(Target, Current, Instance, Channel, Bone);
    else
        SetChannelBlend(Weight, Current, Instance, Channel, Bone);
}
