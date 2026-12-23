#ifndef GAME_PLAYER_CPLAYERANIMCHANNEL_H
#define GAME_PLAYER_CPLAYERANIMCHANNEL_H

#include "Core/Core.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/cIntArray.h"
#include "Game/Player/EPlayerAnim.h"

class AGarrett;
class cPlayerMeshAnim;
class USkeletalMeshInstance;

// The animations of one of the player's bones (EPlayerBone). It has two channels of the mesh and fades
// from the animation in one to the next in the other.
class cPlayerAnimChannel
{
public:
    cPlayerAnimChannel(AGarrett* Garrett, int MeshChannel, int NextMeshChannel);
    virtual ~cPlayerAnimChannel();

    void Tick(float DeltaTime);
    void OnAnimEnd(int MeshChannel);
    void SetMesh(USkeletalMeshInstance* Mesh);
    void EnableRootMotion();

    // The parameters are cPlayerAnimator::Play's. Fade: even when the animation moves the player.
    void Play(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight, bool Fade, bool Now,
              float BlendStart);
    void PlayList(cIntArray* Anims, float Start, float TweenScale);
    void PlayMirrored(int Anim);
    void ShowFrame(int Anim, float Time);
    void ShowLastFrame(int Anim);
    void Stop();
    void Pause();
    void Resume();
    void SetRate(float Rate);
    void SetBlendAnim(int Anim, int BlendAnim, float Weight, int Layer, float Start);
    void SetBlendWeight(int Anim, int BlendAnim, float Weight, int Layer);

    bool HasAnim(int Anim);
    bool IsPlaying(int Anim);
    float GetTime(int Anim);
    int GetCurrentAnim();
    FVector TakeRootMotion();
    float GetWeight(int Anim);                 // how far in it is, 0 when it does not play
    float GetBlendTime(int Anim, int Layer);   // -1 when it does not play

private:
    int FindAnim(int Anim);             // index in m_Anims of the one that plays it, else -1

    // Start on the current mesh anim, without fading.
    void StartCurrent(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight, float BlendStart);
    // Start on the second mesh anim, which fades in over the current one.
    void StartFadeIn(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight, float BlendStart);
    void FinishFade();                  // the one that faded in becomes the current one
    // Start at once, fade in or keep for after the fade: what Play and the queue use.
    void StartAnim(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight, bool Fade, bool Now,
                   float BlendStart);
    void PlayQueued();                  // the last animation of the queue

    void BeginRootMotion();             // the root channel only
    void EndRootMotion()
    {
        if (m_RootMotionEnabled)
        {
            m_RootMotionActive = false;
            m_Mesh->m_RootLocked = true;
        }
    }
    FVector GetRootPosition();

    AGarrett* m_Garrett;                // 0x04
    cPlayerMeshAnim* m_Anims[2];        // 0x08, the current one and the one that fades in
    USkeletalMeshInstance* m_Mesh;      // 0x10
    int m_PendingAnim;                  // 0x14, plays once the fade is over
    float m_PendingStart;               // 0x18
    bool m_RootMotionEnabled;           // 0x1C
    bool m_RootMotionActive;            // 0x1D
    FVector m_RootPosition;             // 0x20
    float m_RootTime;                   // 0x2C
    bool m_SkipRootMotion;              // 0x30, once
    float m_Rate;                       // 0x34
    int m_PendingBlendAnim;             // 0x38
    float m_PendingBlendWeight;         // 0x3C
    float m_PendingBlendStart;          // 0x40
    float m_PendingTweenScale;          // 0x44
    bool m_ThirdPerson;                 // 0x48
    cIntArray m_Queue;                  // 0x4C, plays from its end
};

#endif // GAME_PLAYER_CPLAYERANIMCHANNEL_H
