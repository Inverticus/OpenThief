#ifndef GAME_PLAYER_CPLAYERMESHANIM_H
#define GAME_PLAYER_CPLAYERMESHANIM_H

#include "Game/Core/cIntArray.h"

class AGarrett;
class USkeletalMeshInstance;

// One channel of the player's mesh and the animation (EPlayerAnim) on it, with the animations blended into
// it in layers. cPlayerAnimChannel has two and fades from one to the other.
class cPlayerMeshAnim
{
public:
    cPlayerMeshAnim(AGarrett* Garrett, int MeshChannel, bool ReportsEnd);
    ~cPlayerMeshAnim();

    void SetMesh(USkeletalMeshInstance* Mesh);
    void SetAnim(int Anim, float TweenScale);
    void Play(float Start, float BlendStart);
    void ShowFrame(float Time);
    void SetWeight(float Weight);
    void SetRate(float Rate);           // of its animation and those blended in, times their speeds
    void SetPlayOnce(bool PlayOnce);    // even a looping animation
    void SetBlendAnim(int BlendAnim, float Weight, int Layer, float Start);
    void SetBlendWeight(float Weight, int Layer);
    void ClearBlendAnims();
    void Stop();
    bool OnAnimEnd(int MeshChannel);    // true when this one stopped for it
    void ReportAnimEnd();

    bool IsPlaying();
    int GetAnim();
    int GetMeshChannel();
    float GetTime();
    float GetWeight();                  // as last set
    float GetMeshWeight();              // as the mesh has it
    bool IsPlayOnce();
    int GetBlendCount();
    int GetBlendAnim(int Layer);
    float GetBlendWeight(int Layer);
    float GetBlendTime(int Layer);

private:
    AGarrett* m_Garrett;                // 0x00
    USkeletalMeshInstance* m_Mesh;      // 0x04
    int m_Anim;                         // 0x08, an EPlayerAnim
    int m_EndedAnim;                    // 0x0C, what ReportAnimEnd sends
    float m_Weight;                     // 0x10
    int m_MeshChannel;                  // 0x14
    bool m_Playing;                     // 0x18
    float m_TweenTime;                  // 0x1C
    bool m_ReportsEnd;                  // 0x20
    char Unknown24[4];
    cIntArray m_BlendAnims;             // 0x28
    cIntArray m_BlendWeights;           // 0x34, floats
    bool m_PlayOnce;                    // 0x40
};

#endif // GAME_PLAYER_CPLAYERMESHANIM_H
