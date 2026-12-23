#include "Game/UI/cScrollBarWindow.h"
#include "Game/Input/InputInterface.h"
#include "Game/UI/cWindowManager.h"

// FUNCTION: 0x10A57790
cScrollBarWindow::cScrollBarWindow()
    : m_DecrementArrow(0), m_IncrementArrow(0), m_PositionObject(0), m_IsHorizontal(false),
      m_MinMargin(0.0f), m_MaxMargin(0.0f), m_MinIndex(0), m_MaxIndex(0), m_Index(0), m_NextIndex(0)
{
}

// FUNCTION: 0x10A577F0
void cScrollBarWindow::SpawnActor(int State)
{
    cButtonActorWindow::SpawnActor(State);
    SetIndex(m_Index);
    m_NextIndex = m_Index;
}

// FUNCTION: 0x10A57820
bool cScrollBarWindow::HandleCommand(int Command, bool Down, bool Pressed)
{
    if (!Pressed)
        return false;
    bool Moving = HasPositionMotion();
    if (m_IsHorizontal)
    {
        if (Command == COMMAND_MenuLeft || Command == COMMAND_NextFocusItem)
        {
            if (Moving || m_Index != m_MinIndex)
            {
                m_NextIndex = m_Index - 1;
                return true;
            }
        }
        else
        {
            if (Command != COMMAND_MenuRight && Command != COMMAND_PrevFocusItem)
                return false;
            if (Moving || m_Index != m_MaxIndex)
            {
                m_NextIndex = m_Index + 1;
                return true;
            }
        }
        return true;
    }
    if (Command != COMMAND_MenuUp && Command != COMMAND_PrevFocusItem)
    {
        if (Command != COMMAND_MenuDown && Command != COMMAND_NextFocusItem)
            return false;
        if (Moving || m_Index != m_MaxIndex)
        {
            m_NextIndex = m_Index + 1;
            return true;
        }
        return false;
    }
    if (Moving || m_Index != m_MinIndex)
        m_NextIndex = m_Index - 1;
    else
        return false;
    return true;
}

// FUNCTION: 0x10A57910
void cScrollBarWindow::OnVisibilityChanged(bool Visible)
{
    cButtonActorWindow::OnVisibilityChanged(Visible);
    m_NextIndex = m_Index;
}

// FUNCTION: 0x10A57930
void cScrollBarWindow::ApplyState(int State, int OldState)
{
    if (State != WINSTATE_Pressed)
    {
        if (OldState == WINSTATE_Pressed && m_Activated)
            return;
    }
    else
    {
        State = WINSTATE_Selected;
    }
    cButtonActorWindow::ApplyState(State, OldState);
}

// FUNCTION: 0x10A57970
void cScrollBarWindow::OnStateChanged(int State)
{
    cButtonActorWindow::OnStateChanged(State);
}

// FUNCTION: 0x10A57980
void cScrollBarWindow::SetRange(int MinIndex, int MaxIndex)
{
    m_MinIndex = MinIndex;
    m_MaxIndex = MaxIndex;
    SetIndex(MinIndex);
    m_NextIndex = m_Index;
}

// FUNCTION: 0x10A57B70
void cScrollBarWindow::ResetArrows()
{
    if (m_DecrementArrow)
        m_DecrementArrow->SetState(WINSTATE_Normal);
    if (m_IncrementArrow)
        m_IncrementArrow->SetState(WINSTATE_Normal);
    m_NextIndex = m_Index;
}

// FUNCTION: 0x10A57C70
void cScrollBarWindow::SetVisibility(int Visibility)
{
    cWindow::SetVisibility(Visibility);
    if (Visibility && m_PositionObject && m_Actor)
    {
        m_PositionObject->SetPositionMotion(0);
        m_PositionObject->SetPosition(GetIndexPosition(m_Index));
    }
}

// FUNCTION: 0x10A57CE0
void cScrollBarWindow::SetIndex(int Index)
{
    m_Index = Index;
    if (m_PositionObject && m_Actor)
    {
        if (!m_PositionObject->HasPositionMotion())
            m_PositionObject->SetPosition(GetIndexPosition(m_Index));
    }
}

// FUNCTION: 0x10A58330
void cScrollBarWindow::Update(float DeltaTime)
{
    cButtonActorWindow::Update(DeltaTime);
    if (GetInputInterface()->IsKeyDown(IK_LeftMouse))
    {
        int X = GWindowManager->GetCursorX();
        int Y = GWindowManager->GetCursorY();
        cWindow* Window = GetParent()->FindWindowAt(X, Y);
        if (Window)
        {
            if (Window == this)
                m_NextIndex = GetIndexAt(X, Y);
            else if (Window == m_DecrementArrow && m_Index != m_MinIndex)
                m_NextIndex = m_Index - 1;
            else if (Window == m_IncrementArrow && m_Index != m_MaxIndex)
                m_NextIndex = m_Index + 1;
        }
    }
    else if (m_DecrementArrow && m_IncrementArrow)
    {
        m_IncrementArrow->SetState(WINSTATE_Normal);
        m_DecrementArrow->SetState(WINSTATE_Normal);
    }
}
