#ifndef GAME_ANIMATION_USKELETALMESHINSTANCE_H
#define GAME_ANIMATION_USKELETALMESHINSTANCE_H

#include "Core/Core.h"
#include "Core/VTable.h"

class ULodMeshInstance;
class cString;

// What plays on one channel of a mesh instance.
struct cAnimChannel
{
    char Unknown00[0x1C];
    FName m_AnimName;                   // 0x1C
    char Unknown20[0x7C];
};

// One actor's copy of its skeletal mesh: the animations that play on it and where they put its bones.
class USkeletalMeshInstance
{
    DECLARE_CLASS(USkeletalMeshInstance, ULodMeshInstance, 0x0, Engine)
public:
    UNKNOWN_VIRTUALS(0, 44);
    virtual void PlayAnim(int Anim, float Rate, int Unknown1, int Unknown2, float Unknown3,
        int Unknown4, int Unknown5, int Unknown6);
    UNKNOWN_VIRTUALS(45, 3);
    virtual FName AnimGetName(int Anim);
    UNKNOWN_VIRTUALS(49, 11);
    virtual void SetActiveChannel(int Channel); // the one SetBlendParams works on
    UNKNOWN_VIRTUALS(61, 6);
    virtual float GetAnimFrame(int Channel);
    UNKNOWN_VIRTUALS(68, 7);

    int ValidateChannel(int Channel);   // adds channels up to it; 0 for a bad number
    void StopChannel(int Channel);
    void SetBlendParams(float Alpha, float InTime, float OutTime, FName Bone);
    int IsAnimationPaused();
    void PauseAnimation();
    void ResumeAnimation();
    void SetRootBoneOnly(int Enabled);  // the other bones keep still
    int IsRootBoneOnly();
    void GetAnimMovement(int Anim, FVector* Movement); // of the root bone, from start to end

    int SetSkin(FString Name);          // one of the mesh's; whether it is the skin now
    void SetNoiseEnabled(int Enabled);
    void FUN_109c1760(); // deletes what the array at 0x508 holds
    void FUN_109b3640(const FVector& Offset); // stored at 0x4B4
    FVector GetRootOffset();
    int FUN_109b2980();                 // the byte at 0x204: AIs with it set run at full detail
    float GetChannelLength(int Channel); // of the animation on a mesh channel, in the unit of its time

    // A rotator turns a bone for the named owners; a blend lets the rotators show.
    void AddBoneRotator(int Bone, const cString& Owner);
    int FindBoneRotator(int Bone);      // -1 if it has none
    void SetBoneRotator(int Bone, const FRotator& Rotation, const cString& Owner);
    void RemoveBoneRotator(int Bone, const cString& Owner);
    void AddBoneBlend(int Bone, float Weight);
    bool HasBoneBlend(int Bone);
    void RemoveBoneBlend(int Bone);

    char Unknown04[0xE8];
    int m_NoiseEnabled;                 // 0xEC
    char Unknown0F0[0x2B0];
    int m_ActiveChannel;                // 0x3A0
    cAnimChannel* m_Channels;           // 0x3A4
    char Unknown3A8[0xF9];
    bool m_RootLocked;                  // 0x4A1, the animation does not move the root bone
    char Unknown4A2[2];
    FVector m_RootPosition;             // 0x4A4
    char Unknown4B0[0x10];
    FVector m_RootOffset;               // 0x4C0
    char Unknown4CC[0x54];
    int m_StartingIndex;                // 0x520, T3PlayerAnims.ini's for the player's view
};

#endif // GAME_ANIMATION_USKELETALMESHINSTANCE_H
