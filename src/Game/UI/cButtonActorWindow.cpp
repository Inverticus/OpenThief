#include "Game/UI/cButtonActorWindow.h"
#include "Game/UI/cMarkupText.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10970890.h"

// FUNCTION: 0x10A56170
void cButtonActorWindow::SetActivated(bool Activated)
{
    m_Activated = Activated;
}

// FUNCTION: 0x10A56180
void cButtonActorWindow::Refresh(bool Recursive)
{
    if (IsVisible())
        DrawText(GetState());
    cWindow::Refresh(Recursive);
}

// FUNCTION: 0x10A588A0
void cButtonActorWindow::SetTextAlpha(unsigned char Alpha)
{
    if (m_Markup)
        m_Markup->SetAlpha(Alpha);
}

// FUNCTION: 0x10A588C0
void cButtonActorWindow::OnVisibilityChanged(bool Visible)
{
    cActorWindow::OnVisibilityChanged(Visible);
    if (Visible)
    {
        if (IsVisible())
        {
            SetPosition(GetInitialPosition());
            DrawText(GetState());
        }
    }
}

// FUNCTION: 0x10A58910
void cButtonActorWindow::OnStateChanged(int State)
{
    if (!Unknown1CC)
    {
        DrawText(GetState());
    }
    else
    {
        cActorWindow::OnStateChanged(State);
        DrawText(State);
    }
}

// FUNCTION: 0x10A58950
void cButtonActorWindow::Update(float DeltaTime)
{
    cWindow::Update(DeltaTime);
    if (!HasPositionMotion() && m_AutoUnpress && GetState() == WINSTATE_Pressed)
        SetState(WINSTATE_Normal);
}

// FUNCTION: 0x10A58AE0
void cButtonActorWindow::ApplySkin(int State)
{
    AActor* Actor = m_Actors[0];
    if (Actor && m_Skins.m_Count > State && m_Skins.m_Items[State] != -1)
    {
        Class_10970890* Mesh = Extra(Actor)->GetStaticMesh();
        if (Mesh)
            Mesh->ApplySkin(Actor, GetSkin(State));
    }
}

// FUNCTION: 0x10A58B70
int cButtonActorWindow::GetSkin(int State)
{
    if (State >= m_Skins.m_Count)
        return -1;
    return m_Skins.m_Items[State];
}

// FUNCTION: 0x10A58FE0
void cButtonActorWindow::SetSkin(int State, int Skin)
{
    if (m_Skins.m_Count < State + 1)
        m_Skins.SetCount(State + 1);
    m_Skins.m_Items[State] = Skin;
}

// FUNCTION: 0x10A59320
cString cButtonActorWindow::GetNeighborName(int Direction)
{
    return m_FavoredNeighbors[Direction];
}

// FUNCTION: 0x10A5AAC0
cIntArray cButtonActorWindow::GetPressRotations()
{
    cIntArray Rotations;
    return Rotations;
}
