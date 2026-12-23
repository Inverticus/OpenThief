#include "Game/UI/cT3PopupWindow.h"

#include "Game/Core/cIntArray.h"
#include "Game/Input/InputActions.h"
#include "Game/UI/cMetaReaderTextWindow.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10970890.h"

// FUNCTION: 0x10B27450
void cT3PopupWindow::LoadBodyFile(const cString& File, float Delay)
{
    if (m_BodyTextWindow)
    {
        m_BodyTextWindow->LoadFile(File);
        if (!GetPauseGame())
        {
            m_BodyTextWindow->SetAlpha(255);
            m_BodyTextWindow->Fade(false, 2.0f, 0.0f, 255.0f, Delay);
        }
    }
}

// FUNCTION: 0x10B274B0
void cT3PopupWindow::SetBodyText(const cString& Text)
{
    if (m_BodyTextWindow)
        m_BodyTextWindow->SetText(Text);
}

// FUNCTION: 0x10B274D0
void cT3PopupWindow::SetTitle(const cString& Title)
{
    if (m_TitleTextWindow)
        m_TitleTextWindow->SetText(Title);
}

// FUNCTION: 0x10B274F0
void cT3PopupWindow::ResetButtons()
{
    if (m_Highlight)
    {
        m_Highlight->SetVisibility(WINVIS_Hidden);
        m_Highlight->SetState(WINSTATE_Normal);
    }
    cYesNoWindow::ResetButtons();
}

// FUNCTION: 0x10B27530
void cT3PopupWindow::SetHovered(cWindow* Child)
{
    cWindow::SetHovered(Child);
    if (m_Highlight)
    {
        if (m_Hovered)
            m_Highlight->SetHovered(Child);
        m_Highlight->SetVisibility(m_Hovered ? WINVIS_Active : WINVIS_Hidden);
    }
}

// FUNCTION: 0x10B27590
bool cT3PopupWindow::HandleCommand(int Command, bool Down, bool Pressed)
{
    if (Command == COMMAND_MenuBack && Down && Pressed && m_DefaultButton)
        m_DefaultButton->SetState(WINSTATE_Pressed);
    return cYesNoWindow::HandleCommand(Command, Down, Pressed);
}

// FUNCTION: 0x10B27700
void cT3PopupWindow::SetExtraActorSkin(int Skin)
{
    if (m_ExtraActorWindow)
    {
        cPtrArray<AActor> Actors;
        m_ExtraActorWindow->GetActors(&Actors);
        AActor* Actor = Actors[0];
        if (Actor && Skin != -1)
        {
            Class_10970890* Mesh = Extra(Actor)->GetStaticMesh();
            if (Mesh)
                Mesh->ApplySkin(Actor, Skin);
        }
    }
}

// FUNCTION: 0x10B406A0
cT3PopupWindow::cT3PopupWindow()
    : m_Frame(0), m_BodyTextWindow(0), m_TitleTextWindow(0), m_ExtraActorWindow(0), m_DefaultButton(0),
      Unknown204(false)
{
}

// FUNCTION: 0x10B40900 ??_GcT3PopupWindow@@UAEPAXI@Z
