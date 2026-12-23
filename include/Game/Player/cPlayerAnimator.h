#ifndef GAME_PLAYER_CPLAYERANIMATOR_H
#define GAME_PLAYER_CPLAYERANIMATOR_H

#include "Core/Core.h"
#include "Game/Animation/cAnimListener.h"
#include "Game/Core/cIntArray.h"
#include "Game/Player/EPlayerAnim.h"

class AGarrett;
class cPlayerAnimChannel;
class USkeletalMeshInstance;

// Plays the player's animations (EPlayerAnim), each on the channel of its bone.
class cPlayerAnimator : public cAnimListener
{
public:
    enum { CHANNEL_Count = 8 };         // one for each EPlayerBone

    cPlayerAnimator(AGarrett* Garrett);
    virtual void OnAnimEnd(int MeshChannel);
    virtual ~cPlayerAnimator();

    void Tick(float DeltaTime);

    // Start is a fraction of the animation, or -1 for its beginning. TweenScale multiplies the tween time
    // of T3PlayerAnims.ini. BlendAnim plays along with BlendWeight, from BlendStart (-1: from Start too).
    // The animation fades in over the one that plays, unless it moves the player or Now is set.
    void Play(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight, bool Now, float BlendStart);
    void PlayList(cIntArray* Anims, float Start, float TweenScale); // the last one first
    void PlayMirrored(int Anim);        // starts as far from its end as the current one is from its start
    void ShowFrame(int Anim, float Time);
    void ShowLastFrame(int Anim);
    void Stop(int Anim);                // all of its channel
    void StopBody();                    // the channel of the whole body
    void StopAll();
    void PauseBody();
    void ResumeBody();
    void SetRate(float Rate, int Anim); // ANIM_NONE: on every channel
    void SetBlendAnim(int Anim, int BlendAnim, float Weight, int Layer, float Start);
    void SetBlendWeight(int Anim, int BlendAnim, float Weight, int Layer);

    void FUN_10b398b0(int Bone);        // an EPlayerBone

    bool HasAnim(int Anim);             // plays it, fades to it or will play it next
    bool IsPlaying(int Anim);
    float GetTime(int Anim);
    int GetBodyAnim();                  // ANIM_NONE without one
    FVector TakeRootMotion();           // how far the body's animation moved since the last call
    FVector* GetBaseTranslation(int Anim);

private:
    void AttachToMesh();

    USkeletalMeshInstance* m_Mesh;      // 0x04
    AGarrett* m_Garrett;                // 0x08
    cPlayerAnimChannel* m_Channels[CHANNEL_Count]; // 0x0C
};

#endif // GAME_PLAYER_CPLAYERANIMATOR_H
