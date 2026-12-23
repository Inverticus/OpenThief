#include "Game/UI/cT3ReadBookWindow.h"

#include "Game/Core/Memory.h"
#include "Game/Core/cDelayedSineInterpolator.h"
#include "Game/Input/InputActions.h"
#include "Game/UI/FlavorColor.h"
#include "Game/UI/TextFiles.h"
#include "Game/UI/cButtonActorWindow.h"
#include "Game/UI/cMarkupText.h"
#include "Game/UI/cSkeletalMeshWindow.h"
#include "Game/UI/cT3WindowManager.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10B2F8F0
void cT3ReadBookWindow::OnPageTurned(int)
{
    m_PageTurned = true;
}

// FUNCTION: 0x10B2F900
void cT3ReadBookWindow::SetHovered(cWindow* Child)
{
    cWindow::SetHovered(Child);
    if (m_Highlight)
    {
        if (m_Hovered)
            m_Highlight->SetHovered(Child);
        else
            m_Highlight->SetVisibility(WINVIS_Hidden);
    }
}

// FUNCTION: 0x10B2F950
bool cT3ReadBookWindow::HandleCommand(int Command, bool Down, bool Pressed)
{
    if (Command == COMMAND_MenuBack)
    {
        if (Pressed && m_BackButton)
        {
            m_BackButton->SetState(WINSTATE_Pressed);
            return true;
        }
    }
    else if (Command == COMMAND_NextFocusItem)
    {
        if (m_NextButton && m_NextButton->IsActive() && !m_NextButton->m_Activated)
            m_NextButton->SetState(WINSTATE_Pressed);
        return true;
    }
    else if (Command == COMMAND_PrevFocusItem)
    {
        if (m_PrevButton && m_PrevButton->IsActive() && !m_PrevButton->m_Activated)
            m_PrevButton->SetState(WINSTATE_Pressed);
        return true;
    }
    return cWindow::HandleCommand(Command, Down, Pressed);
}

// FUNCTION: 0x10B2FB10
cT3ReadBookWindow::cT3ReadBookWindow()
    : m_BookWindow(0),
      m_BackButton(0),
      m_PrevButton(0),
      m_NextButton(0),
      m_Page1Actor(0),
      m_Page2Actor(0),
      m_Markup(0),
      Unknown13C(0),
      Unknown140(0),
      Unknown144(0),
      Unknown148(0),
      m_Fade(0),
      m_PageTurned(false),
      m_Page(0),
      m_NeedsDraw(false),
      m_PagesShown(2),
      m_PlaqueClassName("")
{
    m_Flags = WINFLAG_TakesInput | WINFLAG_SelectPressesHovered;
}

// FUNCTION: 0x10B2FCE0
bool cT3ReadBookWindow::UpdateFade(float DeltaTime)
{
    bool Finished = m_Fade == 0;
    if (m_Fade)
    {
        m_Fade->Update(DeltaTime);
        unsigned char Alpha = (unsigned char)(m_Fade->GetValue() * 255.0f);
        unsigned char OldAlpha = m_Markup->GetAlpha();
        if (m_Fade->IsFinished())
        {
            Alpha = (unsigned char)(m_Fade->m_Interpolator.m_End * 255.0f);
            delete m_Fade;
            m_Fade = 0;
            Finished = true;
        }
        if (Alpha != OldAlpha)
        {
            m_Markup->SetAlpha(Alpha);
            m_NeedsDraw = true;
        }
    }
    return Finished;
}

// FUNCTION: 0x10B2FEF0
void cT3ReadBookWindow::PrevPage()
{
    if (m_Markup && m_Markup->GetPageCount() > m_PagesShown && m_Page >= m_PagesShown)
    {
        m_Page -= m_PagesShown;
        if (m_BookWindow && m_BookWindow->IsVisible() && m_PageAnimation.Len() > 0)
        {
            {
                cString Animation(*m_PageAnimation);
                m_BookWindow->PlayAnimation(Animation, -1.1f, 0);
            }
            m_BookWindow->Draw();
            return;
        }
        OnPageTurned(0);
    }
    SetState(BOOKSTATE_Reading);
}

// FUNCTION: 0x10B30050
void cT3ReadBookWindow::ShowPlaqueText(AActor* Plaque)
{
    FString TextFile;
    Extra(Plaque)->GetArrayProperty(PROP_BookFileName, &TextFile);
    cString Text;
    {
        cString FileName(*TextFile);
        LoadTextFile(FileName, Text);
    }
    RemoveMarkup(&Text, true);
    GetWindowManager()->ShowAlertText(Text, (const FColor&)GetFlavorColor(0));
}

// FUNCTION: 0x10B30CD0
void cT3ReadBookWindow::ApplyState(int State, int OldState)
{
    float FadeOutFrom;
    float FadeOutTo;
    float FadeInFrom;
    float FadeInTo;
    m_State = State;
    switch (State)
    {
    case BOOKSTATE_Reading:
        if (m_BookWindow)
        {
            {
                cString Animation(*m_PageAnimation);
                m_BookWindow->PlayAnimation(Animation, 1.0f, 0);
            }
            m_BookWindow->StopAnimation();
            m_BookWindow->Draw();
        }
        DrawPages();
        break;
    case BOOKSTATE_TurningBack:
        PrevPage();
        m_NeedsDraw = true;
        break;
    case BOOKSTATE_TurningForward:
        DrawPages();
        NextPage();
        break;
    case BOOKSTATE_FadingOutForward:
    case BOOKSTATE_FadingOutBack:
        m_Fade = GAME_NEW cDelayedSineInterpolator;
        FadeOutTo = 0.0f;
        FadeOutFrom = 1.0f;
        m_Fade->m_Interpolator.Start(&FadeOutFrom, &FadeOutTo, 0.25f);
        break;
    case BOOKSTATE_FadingIn:
        m_Fade = GAME_NEW cDelayedSineInterpolator;
        FadeInTo = 1.0f;
        FadeInFrom = 0.0f;
        m_Fade->m_Interpolator.Start(&FadeInFrom, &FadeInTo, 0.25f);
        break;
    }
    UpdatePageButtons();
}

// FUNCTION: 0x10B30E90
void cT3ReadBookWindow::Refresh(bool Recursive)
{
    DrawPages();
    cWindow::Refresh(Recursive);
}
