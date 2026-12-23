#include "Game/Player/cPlayerAnimChannel.h"

#include "Game/Core/cEngineSystems.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/cPlayerAnimTable.h"
#include "Game/Player/cPlayerMeshAnim.h"

// FUNCTION: 0x10B46F10
bool cPlayerAnimChannel::HasAnim(int Anim)
{
    if (m_Anims[0]->GetAnim() == Anim || m_Anims[1]->GetAnim() == Anim || m_PendingAnim == Anim)
        return true;
    return false;
}

// FUNCTION: 0x10B46F50
void cPlayerAnimChannel::SetRate(float Rate)
{
    for (int i = 0; i < 2; i++)
    {
        if (m_Anims[i]->IsPlaying())
            m_Anims[i]->SetRate(Rate);
    }
    m_Rate = Rate;
}

// FUNCTION: 0x10B47020
int cPlayerAnimChannel::FindAnim(int Anim)
{
    for (int i = 0; i < 2; i++)
    {
        if (m_Anims[i]->IsPlaying() && m_Anims[i]->GetAnim() == Anim)
            return i;
    }
    return -1;
}

// FUNCTION: 0x10B470D0
bool cPlayerAnimChannel::IsPlaying(int Anim)
{
    int Index = FindAnim(Anim);
    if (Index >= 0)
        return m_Anims[Index]->IsPlaying();
    return false;
}

// FUNCTION: 0x10B47100
float cPlayerAnimChannel::GetTime(int Anim)
{
    int Index = FindAnim(Anim);
    if (Index >= 0)
        return m_Anims[Index]->GetTime();
    return -1.0f;
}

// FUNCTION: 0x10B47130
void cPlayerAnimChannel::SetBlendAnim(int Anim, int BlendAnim, float Weight, int Layer, float Start)
{
    int Index = FindAnim(Anim);
    if (Index >= 0)
    {
        m_Anims[Index]->SetBlendAnim(BlendAnim, Weight, Layer, Start);
    }
    else if (Anim == m_PendingAnim)
    {
        m_PendingBlendAnim = BlendAnim;
        m_PendingBlendWeight = Weight;
    }
}

// FUNCTION: 0x10B47180
void cPlayerAnimChannel::SetBlendWeight(int Anim, int BlendAnim, float Weight, int Layer)
{
    int Index = FindAnim(Anim);
    if (Index >= 0)
        m_Anims[Index]->SetBlendWeight(Weight, Layer);
    else if (Anim == m_PendingAnim)
        m_PendingBlendWeight = Weight;
}

// FUNCTION: 0x10B471C0
float cPlayerAnimChannel::GetBlendTime(int Anim, int Layer)
{
    int Index = FindAnim(Anim);
    if (Index >= 0)
        return m_Anims[Index]->GetBlendTime(Layer);
    return -1.0f;
}

// FUNCTION: 0x10B471F0
float cPlayerAnimChannel::GetWeight(int Anim)
{
    int Index = FindAnim(Anim);
    if (Index >= 0)
        return m_Anims[Index]->GetMeshWeight();
    return 0.0f;
}

// FUNCTION: 0x10B47310
void cPlayerAnimChannel::SetMesh(USkeletalMeshInstance* Mesh)
{
    m_Mesh = Mesh;
    for (int i = 0; i < 2; i++)
        m_Anims[i]->SetMesh(Mesh);
    m_ThirdPerson = Extra((AGarrett*)GEngineSystems->m_PlayerPawn)->IsInThirdPerson();
}

// FUNCTION: 0x10B47350
void cPlayerAnimChannel::StartFadeIn(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight,
                                     float BlendStart)
{
    m_Anims[1]->SetPlayOnce(false);
    m_Anims[1]->ClearBlendAnims();
    m_Anims[1]->SetAnim(Anim, TweenScale);
    m_Anims[1]->SetWeight(0.0f);
    m_Anims[1]->SetBlendAnim(BlendAnim, BlendWeight, 0, BlendStart);
    m_Anims[1]->Play(Start, BlendStart);
    EndRootMotion();
}

// The root bone is unlocked, and TakeRootMotion measures from where it is now.
// FUNCTION: 0x10B473D0
void cPlayerAnimChannel::BeginRootMotion()
{
    if (m_RootMotionEnabled)
    {
        m_RootMotionActive = true;
        m_Mesh->m_RootLocked = false;
        Extra(m_Garrett)->UpdateMeshPose(0.0f);
        m_RootPosition = GetRootPosition();
        m_RootTime = m_Anims[0]->GetTime();
    }
}

// FUNCTION: 0x10B47540
cPlayerAnimChannel::~cPlayerAnimChannel()
{
    for (int i = 0; i < 2; i++)
    {
        if (m_Anims[i])
        {
            delete m_Anims[i];
            m_Anims[i] = 0;
        }
    }
}

// FUNCTION: 0x10B47660
void cPlayerAnimChannel::ShowFrame(int Anim, float Time)
{
    m_Queue.SetCount(0);
    if (m_Anims[1]->IsPlaying())
        m_Anims[1]->Stop();
    m_Anims[0]->SetAnim(Anim, 1.0f);
    m_Anims[0]->SetWeight(1.0f);
    m_Anims[0]->ShowFrame(Time);
    EndRootMotion();
}

// FUNCTION: 0x10B476D0
void cPlayerAnimChannel::Stop()
{
    m_Queue.SetCount(0);
    for (int i = 0; i < 2; i++)
        m_Anims[i]->Stop();
    m_PendingAnim = ANIM_NONE;
    m_PendingStart = -1.0f;
    m_PendingBlendAnim = ANIM_NONE;
    m_PendingBlendWeight = 0.0f;
    m_PendingTweenScale = 0.0f;
    m_PendingBlendStart = -1.0f;
}

// FUNCTION: 0x10B47850
void cPlayerAnimChannel::StartCurrent(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight,
                                      float BlendStart)
{
    m_Anims[0]->SetPlayOnce(false);
    m_Anims[0]->ClearBlendAnims();
    m_Anims[0]->SetAnim(Anim, TweenScale);
    m_Anims[0]->SetWeight(1.0f);
    m_Anims[0]->SetBlendAnim(BlendAnim, BlendWeight, 0, BlendStart);
    m_Anims[0]->Play(Start, BlendStart);
    if (GetPlayerAnimTable()->GetAnim(m_Anims[0]->GetAnim())->m_Translate)
        BeginRootMotion();
}

// FUNCTION: 0x10B478E0
void cPlayerAnimChannel::FinishFade()
{
    StartCurrent(m_Anims[1]->GetAnim(), m_Anims[1]->GetTime(), 1.0f, m_Anims[1]->GetBlendAnim(0),
                 m_Anims[1]->GetBlendWeight(0), -1.0f);
    for (int i = 1; i < m_Anims[1]->GetBlendCount(); i++)
        m_Anims[0]->SetBlendAnim(m_Anims[1]->GetBlendAnim(i), m_Anims[1]->GetBlendWeight(i), i,
                                 m_Anims[1]->GetBlendTime(i));
    m_Anims[0]->SetWeight(m_Anims[1]->GetWeight());
    m_Anims[0]->SetPlayOnce(m_Anims[1]->IsPlayOnce());
    m_Anims[1]->ClearBlendAnims();
    if (m_PendingAnim != ANIM_NONE)
    {
        StartFadeIn(m_PendingAnim, m_PendingStart, m_PendingTweenScale, m_PendingBlendAnim, m_PendingBlendWeight,
                    -1.0f);
        m_PendingAnim = ANIM_NONE;
        m_PendingBlendAnim = ANIM_NONE;
        m_PendingStart = -1.0f;
        return;
    }
    m_Anims[1]->Stop();
}

// FUNCTION: 0x10B479E0 ??_GcPlayerAnimChannel@@UAEPAXI@Z

// Starts as far from its end as the current animation is from its start.
// FUNCTION: 0x10B47AB0
void cPlayerAnimChannel::PlayMirrored(int Anim)
{
    m_Queue.SetCount(0);
    if (m_Anims[1]->IsPlaying())
        m_Anims[1]->Stop();
    StartCurrent(Anim, m_Mesh->GetChannelLength(0) - m_Anims[0]->GetTime(), 1.0f, ANIM_NONE, 0.0f, -1.0f);
    m_SkipRootMotion = true;
}

// FUNCTION: 0x10B47B20
void cPlayerAnimChannel::StartAnim(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight,
                                   bool Fade, bool Now, float BlendStart)
{
    if (m_Anims[1]->GetWeight() == 1.0f)
        FinishFade();
    cPlayerAnim* Entry = GetPlayerAnimTable()->GetAnim(Anim);
    if ((!Now && m_Anims[0]->IsPlaying() && !Entry->m_Translate) || Fade)
    {
        if (m_Anims[1]->IsPlaying() && m_Anims[1]->GetWeight() != 0.0f)
        {
            m_PendingStart = Start;
            m_PendingBlendAnim = BlendAnim;
            m_PendingAnim = Anim;
            m_PendingBlendWeight = BlendWeight;
            m_PendingTweenScale = TweenScale;
            m_PendingBlendStart = BlendStart;
            return;
        }
        StartFadeIn(Anim, Start, TweenScale, BlendAnim, BlendWeight, BlendStart);
        m_Anims[1]->SetPlayOnce(Fade);
        return;
    }
    if (!Now)
        m_Anims[1]->Stop();
    StartCurrent(Anim, Start, TweenScale, BlendAnim, BlendWeight, BlendStart);
    m_Anims[0]->SetPlayOnce(false);
}

// FUNCTION: 0x10B47C50
void cPlayerAnimChannel::PlayQueued()
{
    int Count = m_Queue.m_Count;
    if (Count > 0)
    {
        StartAnim(m_Queue.m_Items[Count - 1], -1.0f, 1.0f, ANIM_NONE, 0.0f, true, false, -1.0f);
        m_Queue.RemoveAt(Count - 1);
    }
}

// FUNCTION: 0x10B481C0
void cPlayerAnimChannel::Play(int Anim, float Start, float TweenScale, int BlendAnim, float BlendWeight, bool Fade,
                              bool Now, float BlendStart)
{
    m_Queue.SetCount(0);
    if (Start > 1.0f)
        Start = 1.0f;
    StartAnim(Anim, Start, TweenScale, BlendAnim, BlendWeight, Fade, Now, BlendStart);
}

// FUNCTION: 0x10B48300
void cPlayerAnimChannel::OnAnimEnd(int MeshChannel)
{
    bool CurrentEnded = m_Anims[0]->OnAnimEnd(MeshChannel);
    bool NextEnded = m_Anims[1]->OnAnimEnd(MeshChannel);
    if (MeshChannel != m_Anims[0]->GetMeshChannel() && MeshChannel != m_Anims[1]->GetMeshChannel())
        return;
    int Index = 0;
    if (CurrentEnded)
    {
        if (!NextEnded && m_Anims[1]->IsPlaying() && m_Anims[1]->GetWeight() == 1.0f)
            FinishFade();
        m_Anims[0]->ReportAnimEnd();
    }
    else if (NextEnded)
    {
        Index = 1;
        FinishFade();
        m_Anims[0]->Stop();
        m_Anims[0]->ReportAnimEnd();
    }
    if (m_Anims[Index]->IsPlayOnce())
    {
        PlayQueued();
        m_Anims[Index]->SetPlayOnce(false);
    }
}
