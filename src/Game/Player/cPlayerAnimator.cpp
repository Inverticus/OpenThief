#include "Game/Player/cPlayerAnimator.h"

#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/Memory.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/cPlayerAnimChannel.h"
#include "Game/Player/cPlayerAnimTable.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10B394C0
cPlayerAnimator::~cPlayerAnimator()
{
    for (int i = 0; i < CHANNEL_Count; i++)
    {
        if (m_Channels[i])
        {
            delete m_Channels[i];
            m_Channels[i] = 0;
        }
    }
    Extra(m_Garrett)->RemoveAnimListener(this);
}

// FUNCTION: 0x10B39500
void cPlayerAnimator::OnAnimEnd(int MeshChannel)
{
    for (int i = 0; i < CHANNEL_Count; i++)
        m_Channels[i]->OnAnimEnd(MeshChannel);
}

// FUNCTION: 0x10B39530
void cPlayerAnimator::Play(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight, bool Now,
                           float BlendStart)
{
    int Bone = GetPlayerAnimTable()->GetAnim(Anim)->m_Bone;
    m_Channels[Bone]->Play(Anim, Start, TweenScale, BlendAnim, BlendWeight, false, Now, BlendStart);
}

// FUNCTION: 0x10B39580
void cPlayerAnimator::ShowFrame(int Anim, float Time)
{
    int Bone = GetPlayerAnimTable()->GetAnim(Anim)->m_Bone;
    m_Channels[Bone]->ShowFrame(Anim, Time);
}

// FUNCTION: 0x10B395B0
void cPlayerAnimator::ShowLastFrame(int Anim)
{
    int Bone = GetPlayerAnimTable()->GetAnim(Anim)->m_Bone;
    m_Channels[Bone]->ShowLastFrame(Anim);
}

// FUNCTION: 0x10B395E0
void cPlayerAnimator::PlayMirrored(int Anim)
{
    int Bone = GetPlayerAnimTable()->GetAnim(Anim)->m_Bone;
    m_Channels[Bone]->PlayMirrored(Anim);
}

// FUNCTION: 0x10B39610
void cPlayerAnimator::SetRate(float Rate, int Anim)
{
    if (Anim == ANIM_NONE)
    {
        for (int i = 0; i < CHANNEL_Count; i++)
            m_Channels[i]->SetRate(Rate);
        return;
    }
    int Bone = GetPlayerAnimTable()->GetAnim(Anim)->m_Bone;
    m_Channels[Bone]->SetRate(Rate);
}

// FUNCTION: 0x10B39670
bool cPlayerAnimator::HasAnim(int Anim)
{
    int Bone = GetPlayerAnimTable()->GetAnim(Anim)->m_Bone;
    return m_Channels[Bone]->HasAnim(Anim);
}

// FUNCTION: 0x10B396A0
void cPlayerAnimator::StopBody()
{
    m_Channels[BONE_Root]->Stop();
}

// FUNCTION: 0x10B396B0
void cPlayerAnimator::Stop(int Anim)
{
    int Bone = GetPlayerAnimTable()->GetAnim(Anim)->m_Bone;
    m_Channels[Bone]->Stop();
}

// FUNCTION: 0x10B396E0
void cPlayerAnimator::StopAll()
{
    for (int i = 0; i < CHANNEL_Count; i++)
        m_Channels[i]->Stop();
}

// FUNCTION: 0x10B39700
void cPlayerAnimator::PauseBody()
{
    m_Channels[BONE_Root]->Pause();
}

// FUNCTION: 0x10B39710
void cPlayerAnimator::ResumeBody()
{
    m_Channels[BONE_Root]->Resume();
}

// FUNCTION: 0x10B39780
int cPlayerAnimator::GetBodyAnim()
{
    return m_Channels[BONE_Root]->GetCurrentAnim();
}

// FUNCTION: 0x10B39790
void cPlayerAnimator::SetBlendAnim(int Anim, int BlendAnim, float Weight, int Layer, float Start)
{
    int Bone = GetPlayerAnimTable()->GetAnim(Anim)->m_Bone;
    m_Channels[Bone]->SetBlendAnim(Anim, BlendAnim, Weight, Layer, Start);
}

// FUNCTION: 0x10B397D0
void cPlayerAnimator::SetBlendWeight(int Anim, int BlendAnim, float Weight, int Layer)
{
    int Bone = GetPlayerAnimTable()->GetAnim(Anim)->m_Bone;
    m_Channels[Bone]->SetBlendWeight(Anim, BlendAnim, Weight, Layer);
}

// FUNCTION: 0x10B39870
FVector cPlayerAnimator::TakeRootMotion()
{
    return m_Channels[BONE_Root]->TakeRootMotion();
}

// FUNCTION: 0x10B39890
FVector* cPlayerAnimator::GetBaseTranslation(int Anim)
{
    return &GetPlayerAnimTable()->GetAnim(Anim)->m_BaseTranslation;
}

// FUNCTION: 0x10B398D0
cPlayerAnimator::cPlayerAnimator(AGarrett* Garrett)
{
    m_Mesh = 0;
    m_Garrett = Garrett;
    int MeshChannel = 0;
    for (int i = 0; i < CHANNEL_Count; i++)
    {
        m_Channels[i] = GAME_NEW cPlayerAnimChannel(Garrett, MeshChannel, MeshChannel + 1);
        MeshChannel += 2;
    }
    m_Channels[BONE_Root]->EnableRootMotion();
    Extra(Garrett)->AddAnimListener(this);
}

// FUNCTION: 0x10B399B0
void cPlayerAnimator::PlayList(cIntArray* Anims, float Start, float TweenScale)
{
    if (Anims->m_Count > 0)
    {
        int Bone = GetPlayerAnimTable()->GetAnim(Anims->m_Items[Anims->m_Count - 1])->m_Bone;
        m_Channels[Bone]->PlayList(Anims, Start, TweenScale);
    }
}

// The mesh loads some time after the player exists.
// FUNCTION: 0x10B399F0
void cPlayerAnimator::AttachToMesh()
{
    if (m_Mesh)
        return;
    m_Mesh = Extra(m_Garrett)->GetMeshInstance();
    if (m_Mesh)
    {
        for (int i = 0; i < CHANNEL_Count; i++)
            m_Channels[i]->SetMesh(m_Mesh);
        m_Mesh->m_RootLocked = true;
        Play(ANIM_MainIdle, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    }
}

// FUNCTION: 0x10B39A70
void cPlayerAnimator::Tick(float DeltaTime)
{
    AttachToMesh();
    for (int i = 0; i < CHANNEL_Count; i++)
        m_Channels[i]->Tick(DeltaTime);
    Virtuals((AActor*)m_Garrett)->Virtual55(DeltaTime);
}
