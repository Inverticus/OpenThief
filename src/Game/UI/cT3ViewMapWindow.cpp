#include "Game/UI/cT3ViewMapWindow.h"

#include "Game/Input/InputActions.h"
#include "Game/UI/cButtonActorWindow.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10970890.h"

// FUNCTION: 0x10B32D70
void cT3ViewMapWindow::ResetButtons()
{
    Class_10E81130::ResetButtons();
    if (m_PrevButton)
        m_PrevButton->SetState(WINSTATE_Normal);
    if (m_NextButton)
        m_NextButton->SetState(WINSTATE_Normal);
    if (m_MapObject)
        m_MapObject->SetState(WINSTATE_Normal);
}

// FUNCTION: 0x10B32DC0
bool cT3ViewMapWindow::HandleCommand(int Command, bool Down, bool Pressed)
{
    if (Pressed && Command == COMMAND_MenuSelect)
    {
        if (m_PrevButton && m_Hovered == m_PrevButton)
        {
            m_PrevButton->SetState(WINSTATE_Pressed);
            return true;
        }
        if (m_NextButton && m_Hovered == m_NextButton)
        {
            m_NextButton->SetState(WINSTATE_Pressed);
            return true;
        }
    }
    return Class_10E81130::HandleCommand(Command, Down, Pressed);
}

// FUNCTION: 0x10B32F20
int cT3ViewMapWindow::FindSkin(const cString& Name)
{
    if (m_MapObject)
    {
        cPtrArray<AActor> Actors;
        m_MapObject->GetActors(&Actors);
        AActor* Actor = Actors[0];
        if (Actor)
        {
            Class_10970890* Mesh = Extra(Actor)->GetStaticMesh();
            if (Mesh)
            {
                Object_10970890* Object = Mesh->FUN_10970890();
                if (Object)
                    return Object->Virtual23(Name);
            }
        }
    }
    return -1;
}

// FUNCTION: 0x10B33000
void cT3ViewMapWindow::UpdatePageButtons()
{
    int PrevState = WINSTATE_Normal;
    int NextState = WINSTATE_Normal;
    int PrevVisibility = WINVIS_Active;
    int NextVisibility = WINVIS_Active;
    if (m_Index == 0)
    {
        PrevState = WINSTATE_Disabled;
        PrevVisibility = WINVIS_Hidden;
    }
    if (m_Index == m_Maps.m_Count - 1 || m_Maps.m_Count == 0)
    {
        NextState = WINSTATE_Disabled;
        NextVisibility = WINVIS_Hidden;
    }
    if (m_PrevButton)
    {
        m_PrevButton->SetState(PrevState);
        m_PrevButton->SetVisibility(PrevVisibility);
    }
    if (m_NextButton)
    {
        m_NextButton->SetState(NextState);
        m_NextButton->SetVisibility(NextVisibility);
    }
    if (NextVisibility == WINVIS_Hidden)
    {
        if (PrevVisibility == WINVIS_Hidden)
            SetHovered(0);
        else
            SetHovered(m_PrevButton);
        return;
    }
    if (PrevVisibility == WINVIS_Hidden)
        SetHovered(m_NextButton);
}

// FUNCTION: 0x10B33200
cMapPage::cMapPage(int Type, const cString& Skin, const cString& Title, int HDMap)
    : m_Type(Type), m_Skin(Skin), m_Title(Title), m_HDMap(HDMap)
{
}

// FUNCTION: 0x10B33260
bool cT3ViewMapWindow::HasMap(int Type, const cString& Skin)
{
    for (int i = 0; i < m_Maps.m_Count; i++)
    {
        if (m_Maps.m_Items[i].m_Type == Type)
        {
            if (IsSameText(m_Maps.m_Items[i].m_Skin, Skin))
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x10B33D70
void cT3ViewMapWindow::Next()
{
    if (m_Index < m_Maps.m_Count - 1)
    {
        m_Index++;
        ShowMap();
        UpdatePageButtons();
    }
}

// FUNCTION: 0x10B33DA0
cT3ViewMapWindow::cT3ViewMapWindow()
    : m_MapObject(0), m_NameWindow(0), m_NoMapsWindow(0), Unknown17C(0.65f), Unknown180(0), Unknown184(0),
      Unknown188(0), m_PrevButton(0), m_NextButton(0), Unknown1A4(false)
{
}

// FUNCTION: 0x10B33E20
cT3ViewMapWindow::~cT3ViewMapWindow()
{
}

// FUNCTION: 0x10B34090
void cT3ViewMapWindow::Update(float DeltaTime)
{
    Class_10E81130::Update(DeltaTime);
    if (m_PrevButton && m_PrevButton->m_Activated && !m_PrevButton->HasPositionMotion())
    {
        m_PrevButton->SetActivated(false);
        if (m_Index > 0)
        {
            m_Index--;
            ShowMap();
            UpdatePageButtons();
        }
    }
    if (m_NextButton && m_NextButton->m_Activated && !m_NextButton->HasPositionMotion())
    {
        m_NextButton->SetActivated(false);
        Next();
    }
}
