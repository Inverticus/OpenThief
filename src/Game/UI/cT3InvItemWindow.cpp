#include "Game/UI/cT3InvItemWindow.h"

#include "Game/Core/Memory.h"
#include "Game/UI/cActorWindow.h"
#include "Game/UI/cMetaReaderTextWindow.h"
#include "Game/UI/cSpinMotion.h"

// FUNCTION: 0x10B2E6F0
void cT3InvItemWindow::ClearItem()
{
    cActorWindow* Window = m_IsSkeletal ? m_SkeletalWindow : m_ActorWindow;
    if (Window)
        Window->SetActorClass(0, 0);
}

// FUNCTION: 0x10B2E720
void cT3InvItemWindow::ShowBackground(bool ShowBackground, bool ShowGlow)
{
    if (m_BackgroundWindow)
        m_BackgroundWindow->SetVisibility(ShowBackground ? WINVIS_Visible : WINVIS_Hidden);
    if (m_GlowWindow)
        m_GlowWindow->SetVisibility(ShowGlow ? WINVIS_Visible : WINVIS_Hidden);
}

// FUNCTION: 0x10B2E770
void cT3InvItemWindow::FinishBackgroundRotation()
{
    if (m_BackgroundWindow)
        m_BackgroundWindow->FinishRotationMotion();
}

// FUNCTION: 0x10B2E790
void cT3InvItemWindow::ResetItemRotation()
{
    if (m_IsSkeletal)
    {
        if (m_SkeletalWindow)
        {
            m_SkeletalWindow->FinishRotationMotion();
            m_SkeletalWindow->ResetRotation();
        }
    }
    else if (m_ActorWindow)
    {
        m_ActorWindow->FinishRotationMotion();
        m_ActorWindow->ResetRotation();
    }
}

// FUNCTION: 0x10B2E7E0
void cT3InvItemWindow::SetItemVisibility(int Visibility)
{
    if (m_IsSkeletal)
    {
        if (m_SkeletalWindow)
            m_SkeletalWindow->SetVisibility(Visibility);
    }
    else if (m_ActorWindow)
    {
        m_ActorWindow->SetVisibility(Visibility);
    }
    if (m_GlowWindow)
        m_GlowWindow->SetVisibility(Visibility);
}

// FUNCTION: 0x10B2E840
void cT3InvItemWindow::SetFlashing(bool Flashing)
{
    if (m_FlashOnTime > 0.0f && m_FlashOffTime > 0.0f)
    {
        m_Flashing = Flashing;
        m_FlashElapsed = 0.0f;
    }
    if (!Flashing)
        SetItemVisibility(WINVIS_Visible);
}

// FUNCTION: 0x10B2E890
void cT3InvItemWindow::ShowText(bool Show)
{
    if (m_TextWindow)
    {
        if (Show)
            m_TextWindow->SetVisibility(WINVIS_Visible);
        else
            m_TextWindow->SetVisibility(WINVIS_Hidden);
    }
}

// FUNCTION: 0x10B2E960
cT3InvItemWindow::cT3InvItemWindow()
    : m_ActorWindow(0), m_SkeletalWindow(0), m_TextWindow(0), m_BackgroundWindow(0), m_GlowWindow(0),
      m_FlashElapsed(0.0f), m_FlashOnTime(0.0f), m_FlashOffTime(0.0f), m_Flashing(false), Unknown140(0),
      m_Count(0), m_HideCount(false), m_IsSkeletal(false)
{
}

// FUNCTION: 0x10B2ED00
bool cT3InvItemWindow::HasActor()
{
    if (m_IsSkeletal)
    {
        if (m_SkeletalWindow)
        {
            cPtrArray<AActor> Actors;
            m_SkeletalWindow->GetActors(&Actors);
            return (Actors.m_Count != 0 ? Actors[0] : 0) != 0;
        }
    }
    else if (m_ActorWindow)
    {
        cPtrArray<AActor> Actors;
        m_ActorWindow->GetActors(&Actors);
        return (Actors.m_Count != 0 ? Actors[0] : 0) != 0;
    }
    return false;
}

// FUNCTION: 0x10B2EEA0
void cT3InvItemWindow::Spin(const FRotator& Rate, float Duration)
{
    if (m_IsSkeletal)
    {
        if (m_SkeletalWindow)
        {
            cSpinMotion* Motion = GAME_NEW cSpinMotion;
            Motion->Start(m_SkeletalWindow->GetRotation(), Rate, Duration);
            m_SkeletalWindow->SetRotationMotion(Motion);
        }
    }
    else if (m_ActorWindow)
    {
        cSpinMotion* Motion = GAME_NEW cSpinMotion;
        Motion->Start(m_ActorWindow->GetRotation(), Rate, Duration);
        m_ActorWindow->SetRotationMotion(Motion);
    }
}

// FUNCTION: 0x10B2EF90 ??_GcT3InvItemWindow@@UAEPAXI@Z

// FUNCTION: 0x10B2F050
void cT3InvItemWindow::SpinBackground(const FRotator& Rate, float Duration)
{
    if (m_BackgroundWindow)
    {
        cSpinMotion* Motion = GAME_NEW cSpinMotion;
        Motion->Start(m_BackgroundWindow->GetRotation(), Rate, Duration);
        m_BackgroundWindow->SetRotationMotion(Motion);
    }
}

// FUNCTION: 0x10B2F590
void cT3InvItemWindow::UpdateCountText()
{
    if (m_TextWindow)
    {
        cString Text(FormatString(""));
        if (m_Count > 0)
            Text = FormatString("<shadow=0,0,0><dc=122,112,188><font=Papyrus14>%d", m_Count);
        m_TextWindow->SetText(Text);
        if (!m_HideCount && m_Count >= 1)
            m_TextWindow->SetChildVisibility(WINVIS_Visible, true);
        else
            m_TextWindow->SetChildVisibility(WINVIS_Hidden, true);
    }
}

// FUNCTION: 0x10B2F6A0
void cT3InvItemWindow::SetHideCount(bool HideCount)
{
    m_HideCount = HideCount;
    UpdateCountText();
}

// FUNCTION: 0x10B2F6C0
void cT3InvItemWindow::SetItemName(const cString& Name)
{
    if (m_TextWindow)
    {
        m_ItemName = Name;
        UpdateCountText();
    }
}

// FUNCTION: 0x10B2F6F0
void cT3InvItemWindow::SetCount(int Count)
{
    if (Count != m_Count)
    {
        m_Count = Count;
        UpdateCountText();
    }
}
