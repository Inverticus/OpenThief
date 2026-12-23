#include "Game/UI/Class_10E81130.h"

#include "Game/UI/cButtonActorWindow.h"
#include "Game/UI/cT3HighlightWindow.h"
#include "Game/UI/cT3WindowManager.h"

// FUNCTION: 0x10B45AD0
void Class_10E81130::Open(cWindow* Opener)
{
    m_Opener = Opener;
    GetWindowManager()->OpenWindow(this);
}

// FUNCTION: 0x10B45AF0
void Class_10E81130::SetVisibility(int Visibility)
{
    cBorderWindow::SetVisibility(Visibility);
    if (m_Highlight)
    {
        m_Highlight->SetVisibility(Visibility);
        m_Highlight->SetState(WINSTATE_Normal);
        m_Highlight->FUN_10b76190(false);
    }
    if (m_Frame)
        m_Frame->SetVisibility(Visibility);
    if (m_AcceptButton)
        m_AcceptButton->SetVisibility(Visibility);
    if (m_DefaultsButton)
    {
        m_DefaultsButton->SetVisibility(Visibility);
        SetHovered(m_DefaultsButton);
    }
}

// FUNCTION: 0x10B45CA0
void Class_10E81130::ResetButtons()
{
    if (m_Highlight)
    {
        m_Highlight->SetVisibility(WINVIS_Hidden);
        m_Highlight->SetState(WINSTATE_Normal);
        m_Highlight->FUN_10b76190(false);
    }
    if (m_AcceptButton)
        m_AcceptButton->SetState(WINSTATE_Normal);
    if (m_DefaultsButton)
        m_DefaultsButton->SetState(WINSTATE_Normal);
}

// FUNCTION: 0x10B46080
Class_10E81130::Class_10E81130()
    : m_Frame(0), m_Highlight(0), m_Opener(0), m_AcceptButton(0), m_DefaultsButton(0)
{
    m_Flags = WINFLAG_TakesInput | WINFLAG_SelectPressesHovered;
}

// FUNCTION: 0x10B460C0
Class_10E81130::~Class_10E81130()
{
}
