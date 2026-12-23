#include "Game/UI/cWindow.h"

#include "Game/Input/InputActions.h"
#include "Game/UI/cWindowManager.h"

// FUNCTION: 0x109E3650
void cWindow::SetInitialPosition(const FVector& Position)
{
    m_InitialPosition = Position;
}

// FUNCTION: 0x109E3670
void cWindow::ResetPosition()
{
    m_Position = m_InitialPosition;
}

// FUNCTION: 0x109E3690
void cWindow::SetUnknown04(const FVector& Value)
{
    Unknown04 = Value;
}

// FUNCTION: 0x109E36B0
void cWindow::SetScale(const FVector& Scale)
{
    m_Scale = Scale;
}

// FUNCTION: 0x109E36D0
void cWindow::ResetScale()
{
    m_Scale = m_InitialScale;
}

// FUNCTION: 0x109E36F0
void cWindow::SetPlacement(int X, int Y)
{
    m_PlacementX = X;
    m_PlacementY = Y;
}

// FUNCTION: 0x109E3710
void cWindow::GetPlacement(int* X, int* Y)
{
    *X = m_PlacementX;
    *Y = m_PlacementY;
}

// FUNCTION: 0x109E3730
FVector cWindow::GetContentPosition()
{
    return GetPlacedPosition();
}

// FUNCTION: 0x109E3750
cString* cWindow::GetInputLayerName()
{
    return &m_InputLayerName;
}

// FUNCTION: 0x109E3760
cString* cWindow::GetInputBaseModeName()
{
    return &m_InputBaseModeName;
}

// FUNCTION: 0x109E3770
void cWindow::SetSize(const FVector& Size)
{
    m_Size = Size;
}

// FUNCTION: 0x109E3790
void cWindow::ResetSize()
{
    m_Size = m_InitialSize;
}

// FUNCTION: 0x109E37B0
bool cWindow::IsActive()
{
    return m_Visibility == WINVIS_Active;
}

// FUNCTION: 0x109E37C0
bool cWindow::IsVisible()
{
    return m_Visibility != WINVIS_Hidden;
}

// FUNCTION: 0x109E37D0
bool cWindow::GetPauseGame()
{
    return m_PauseGame;
}

// FUNCTION: 0x109E37E0
void cWindow::SetPauseGame(bool PauseGame)
{
    m_PauseGame = PauseGame;
}

// FUNCTION: 0x109E37F0
bool cWindow::GetBlackScreen()
{
    return m_BlackScreen;
}

// FUNCTION: 0x109E3800
void cWindow::SetBlackScreen(bool BlackScreen)
{
    m_BlackScreen = BlackScreen;
}

// FUNCTION: 0x109E3810
bool cWindow::ListensForMouseClicks()
{
    return HasFlag(WINFLAG_ListenForMouseClicks);
}

// FUNCTION: 0x109E3820
bool cWindow::HasFlag(DWORD Flag)
{
    return (m_Flags & Flag) != 0;
}

// FUNCTION: 0x109E3840
void cWindow::SetFlag(DWORD Flag)
{
    m_Flags |= Flag;
}

// FUNCTION: 0x109E3860
void cWindow::ClearFlag(DWORD Flag)
{
    m_Flags &= ~Flag;
}

// FUNCTION: 0x109E3880
bool cWindow::IsSelectable()
{
    return m_Selectable && GetState() != WINSTATE_Disabled;
}

// FUNCTION: 0x109E38A0
void cWindow::SetSelectable(bool Selectable)
{
    m_Selectable = Selectable;
}

// FUNCTION: 0x109E38C0
void cWindow::SetType(int Type)
{
    m_Type = Type;
}

// FUNCTION: 0x109E38D0
int cWindow::GetType()
{
    return m_Type;
}

// FUNCTION: 0x109E38E0
cWindow* cWindow::GetParent()
{
    return m_Parent;
}

// FUNCTION: 0x109E38F0
void cWindow::SetParent(cWindow* Parent)
{
    m_Parent = Parent;
    PassInputFlagToParents();
}

// FUNCTION: 0x109E3910
const cString& cWindow::GetName()
{
    return m_Name;
}

// FUNCTION: 0x109E3920
int cWindow::GetState()
{
    return m_State;
}

// FUNCTION: 0x109E3930
void cWindow::SetPositionMotion(cValueMotion<FVector>* Motion)
{
    DeletePositionMotion();
    m_PositionMotion = Motion;
}

// FUNCTION: 0x109E3950
void cWindow::SetRotationMotion(cValueMotion<FRotator>* Motion)
{
    DeleteRotationMotion();
    m_RotationMotion = Motion;
}

// FUNCTION: 0x109E3970
void cWindow::SetScaleMotion(cValueMotion<FVector>* Motion)
{
    DeleteScaleMotion();
    m_ScaleMotion = Motion;
}

// FUNCTION: 0x109E3990
bool cWindow::HasPositionMotion()
{
    return m_PositionMotion != 0;
}

// FUNCTION: 0x109E39A0
bool cWindow::HasRotationMotion()
{
    return m_RotationMotion != 0;
}

// FUNCTION: 0x109E39B0
bool cWindow::HasScaleMotion()
{
    return m_ScaleMotion != 0;
}

// FUNCTION: 0x109E39C0
cValueMotion<FVector>* cWindow::GetPositionMotion()
{
    return m_PositionMotion;
}

// FUNCTION: 0x109E39D0
cValueMotion<FVector>* cWindow::GetScaleMotion()
{
    return m_ScaleMotion;
}

// FUNCTION: 0x109E39E0
bool cWindow::IsPlacedByManager()
{
    return !HasFlag(WINFLAG_PlacesOwnActors);
}

// FUNCTION: 0x109E39F0
cWindow* cWindow::GetHovered()
{
    return m_Hovered;
}

// FUNCTION: 0x109E3A00
void cWindow::ApplyState(int State, int OldState)
{
    m_State = State;
}

// FUNCTION: 0x109E48B0
void cWindow::SetChildFlags(DWORD Flag)
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        if (m_Children[i])
        {
            m_Children[i]->SetFlag(Flag);
            m_Children[i]->SetChildFlags(Flag);
        }
    }
}

// FUNCTION: 0x109E4900
void cWindow::ClearChildFlags(DWORD Flag)
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        if (m_Children[i])
        {
            m_Children[i]->ClearFlag(Flag);
            m_Children[i]->ClearChildFlags(Flag);
        }
    }
}

// FUNCTION: 0x109E4950
cString cWindow::GetNeighborName(int Direction)
{
    return cString();
}

// FUNCTION: 0x109E60A0
void cWindow::SetColor(int State, const FColor& Color)
{
    if (m_Colors.m_Count < State + 1)
        m_Colors.SetCount(State + 1);
    ((FColor*)m_Colors.m_Items)[State] = Color;
}

// FUNCTION: 0x109E60E0
void cWindow::AddChild(cWindow* Child)
{
    m_Children.Append(Child);
}

// FUNCTION: 0x109E66E0
void cWindow::SetName(const cString& Name)
{
    m_Name = Name;
}

// FUNCTION: 0x10A51DF0
int cWindow::ParsePlacement(const FString& Text)
{
    if (!appStricmp(*Text, "CENTER"))
        return WINPLACE_Center;
    if (!appStricmp(*Text, "TOP"))
        return WINPLACE_Top;
    if (!appStricmp(*Text, "BOTTOM"))
        return WINPLACE_Bottom;
    if (!appStricmp(*Text, "LEFT"))
        return WINPLACE_Left;
    if (!appStricmp(*Text, "RIGHT"))
        return WINPLACE_Right;
    return WINPLACE_None;
}

// FUNCTION: 0x10A52110
bool cWindow::ClearLink()
{
    bool Linked = m_LinkSource != 0;
    if (Linked)
    {
        m_LinkSource = 0;
        m_LinkTarget = 0;
        Unknown114 = 0;
    }
    return Linked;
}

// FUNCTION: 0x10A523E0
const FRotator& cWindow::GetRotation()
{
    if (m_RotationMotion)
        m_Rotation = m_RotationMotion->GetValue();
    return m_Rotation;
}

// FUNCTION: 0x10A52420
void cWindow::SetRotation(const FRotator& Rotation)
{
    m_Rotation = Rotation;
}

// FUNCTION: 0x10A52440
void cWindow::ResetRotation()
{
    m_Rotation = m_InitialRotation;
}

// FUNCTION: 0x10A52460
const FMatrix& cWindow::GetMatrix()
{
    return m_Matrix;
}

// FUNCTION: 0x10A52470
void cWindow::SetMatrix(const FMatrix& Matrix)
{
    m_Matrix = Matrix;
}

// FUNCTION: 0x10A52490
FVector cWindow::GetCenter()
{
    int AbsoluteLayout = GWindowManager->m_AbsoluteLayout;
    FVector Position = GetPlacedPosition();
    FVector Center;
    Center.X = GetSize().X * 0.5f + Position.X;
    if (!AbsoluteLayout)
        Center.Y = Position.Y - GetSize().Y * 0.5f;
    else
        Center.Y = GetSize().Y * 0.5f + Position.Y;
    Center.Z = Position.Z;
    return Center;
}

// FUNCTION: 0x10A52780
FVector cWindow::GetScreenPosition()
{
    bool FromCenter = !GWindowManager->m_AbsoluteLayout;
    FVector Position = GetPlacedPosition();
    if (!HasFlag(WINFLAG_IgnoreParentPosition))
    {
        for (cWindow* Parent = m_Parent; Parent; Parent = Parent->GetParent())
            Position += FromCenter ? Parent->GetCenter() : Parent->GetContentPosition();
    }
    return Position;
}

// FUNCTION: 0x10A52890
bool cWindow::AreParentsVisible()
{
    for (cWindow* Parent = GetParent(); Parent; Parent = Parent->GetParent())
    {
        if (!Parent->IsVisible())
            return false;
    }
    return true;
}

// FUNCTION: 0x10A528D0
void cWindow::PassInputFlagToParents()
{
    if (HasFlag(WINFLAG_TakesInput) && GetParent())
    {
        GetParent()->SetFlag(WINFLAG_TakesInput);
        GetParent()->PassInputFlagToParents();
    }
}

// FUNCTION: 0x10A52920
void cWindow::SetState(int State)
{
    ApplyState(State, m_State);
    OnStateChanged(State);
}

// FUNCTION: 0x10A529E0
bool cWindow::HandleCommand(int Command, bool Down, bool Pressed)
{
    if (IsActive() && HasFlag(WINFLAG_SelectPressesHovered) && Down)
    {
        switch (Command)
        {
        case COMMAND_MenuSelect:
            if (Pressed)
            {
                if (m_Hovered)
                    m_Hovered->SetState(WINSTATE_Pressed);
                return true;
            }
            break;
        case COMMAND_MenuBack:
            return false;
        }
    }
    return false;
}

// FUNCTION: 0x10A52A40
void cWindow::SetHovered(cWindow* Child)
{
    if (m_Hovered && m_Hovered != Child && m_Hovered->IsSelectable())
        m_Hovered->SetState(WINSTATE_Normal);
    m_Hovered = Child;
    if (Child)
        Child->SetState(WINSTATE_Selected);
}

// FUNCTION: 0x10A52A90
void cWindow::SetVisibility(int Visibility)
{
    bool WasVisible = IsVisible();
    m_Visibility = Visibility;
    if (IsVisible() != WasVisible)
        NotifyVisibilityChanged(IsVisible());
}

// FUNCTION: 0x10A52B30
void cWindow::DeleteChildren()
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        if (m_Children[i])
            GWindowManager->DeleteWindow(m_Children[i]);
    }
    m_Children.m_Count = 0;
}

// FUNCTION: 0x10A52B80
FBox cWindow::GetBounds()
{
    FBox Bounds;
    Bounds.Min = Bounds.Max = FVector(0, 0, 0);
    Bounds.IsValid = 0;
    return Bounds;
}

// FUNCTION: 0x10A52BE0
void cWindow::Refresh(bool Recursive)
{
    if (Recursive && IsVisible())
    {
        for (int i = 0; i < m_Children.m_Count; i++)
            m_Children[i]->Refresh(Recursive);
    }
}

// FUNCTION: 0x10A52D00
void cWindow::NotifyVisibilityChanged(bool Visible)
{
    OnVisibilityChanged(Visible);
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = m_Children[i];
        if (Child)
        {
            if (Visible)
            {
                if (Child->GetParent() != this)
                    Child->SetParent(this);
            }
            Child->NotifyVisibilityChanged(Visible);
        }
    }
}

// FUNCTION: 0x10A52D70
void cWindow::TickChildren(float DeltaTime)
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = m_Children[i];
        if (Child->IsVisible())
            Child->Tick(DeltaTime);
    }
}

// FUNCTION: 0x10A52DD0
bool cWindow::DispatchCommand(int Command, bool Down, bool Pressed)
{
    if (HandleCommand(Command, Down, Pressed))
        return true;
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = m_Children[i];
        if (Child && Child->IsActive() && Child->HasFlag(WINFLAG_TakesInput)
            && Child->DispatchCommand(Command, Down, Pressed))
            return true;
    }
    return false;
}

// FUNCTION: 0x10A52E70
bool cWindow::HandleKey(int Key, int Action, float Delta)
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = m_Children[i];
        if (Child && Child->IsActive() && Child->HandleKey(Key, Action, Delta))
            return true;
    }
    return false;
}

// FUNCTION: 0x10A52EE0
cWindow* cWindow::GetChild(int Index)
{
    if (Index >= 0 && Index < m_Children.m_Count)
        return m_Children[Index];
    return 0;
}

// FUNCTION: 0x10A52F10
int cWindow::GetChildIndex(cWindow* Child)
{
    int i;
    for (i = 0; i < m_Children.m_Count; i++)
    {
        if (Child == m_Children[i])
            break;
    }
    if (i == m_Children.m_Count)
        return -1;
    return i;
}

// FUNCTION: 0x10A52F40
void cWindow::SetChildVisibility(int Visibility, bool Recursive)
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = m_Children[i];
        if (Child)
        {
            Child->SetVisibility(Visibility);
            if (Visibility != WINVIS_Hidden)
            {
                if (Child->GetParent() != this)
                    Child->SetParent(this);
            }
            if (Recursive)
                Child->SetChildVisibility(Visibility, false);
        }
    }
}

// FUNCTION: 0x10A52FC0
void cWindow::SetChildStates(int State, bool Recursive)
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = m_Children[i];
        if (Child)
        {
            Child->SetState(State);
            if (Recursive)
                Child->SetChildStates(State, Recursive);
        }
    }
}

// FUNCTION: 0x10A53020
bool cWindow::HandleMouseClick(int Key, int Action, int X, int Y)
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = m_Children[i];
        if (Child && Child->IsActive() && Child->HandleMouseClick(Key, Action, X, Y))
            return true;
    }
    return false;
}

// FUNCTION: 0x10A530A0
cWindow* cWindow::FindWindowAt(int X, int Y)
{
    if (IsVisible())
    {
        if (IsSelectable())
        {
            FVector Position = GetScreenPosition();
            if (GetParent() && GetParent()->HasFlag(WINFLAG_ChildrenHaveDepth))
            {
                float ScreenDepth = GWindowManager->Unknown1DC;
                cVector2 Center = GWindowManager->GetUIScreenSize() * 0.5f;
                Position.X = (Position.X - Center.m_X) / (Position.Z / ScreenDepth + 1.0f) + Center.m_X;
                Position.Y = (Position.Y - Center.m_Y) / (Position.Z / ScreenDepth + 1.0f) + Center.m_Y;
                Position.Z = 0.0f;
            }

            // The box's Y goes up, the screen's goes down.
            FBox Bounds = GetBounds();
            if (X >= Bounds.Min.X + Position.X && X <= Bounds.Max.X + Position.X
                && Y >= Bounds.Max.Y + Position.Y && Y <= Bounds.Min.Y + Position.Y)
                return this;
        }

        for (int i = 0; i < m_Children.m_Count; i++)
        {
            cWindow* Found = m_Children[i]->FindWindowAt(X, Y);
            if (Found)
                return Found;
        }
    }
    return 0;
}

// FUNCTION: 0x10A53270
cWindow::cWindow()
    : Unknown04(0, 0, 0), m_InitialPosition(0, 0, 0), m_Position(0, 0, 0), m_InitialSize(0, 0, 0), m_Size(0, 0, 0),
      m_InitialRotation(0, 0, 0), m_Rotation(0, 0, 0),
      m_Matrix(cMatrixRow(1, 0, 0, 0), cMatrixRow(0, 1, 0, 0), cMatrixRow(0, 0, 1, 0), cMatrixRow(0, 0, 0, 1)),
      m_Scale(1, 1, 1), m_InitialScale(1, 1, 1), m_Parent(0), m_Hovered(0), m_Visibility(WINVIS_Hidden),
      m_PauseGame(false), m_BlackScreen(false), m_Selectable(true), m_PlacementX(WINPLACE_None),
      m_PlacementY(WINPLACE_None), m_State(WINSTATE_Normal), m_Flags(0), m_Alpha(0), m_FadeMotion(0),
      m_PositionMotion(0), m_RotationMotion(0), m_ScaleMotion(0), m_LinkSource(0), m_LinkTarget(0), Unknown114(0)
{
}

// FUNCTION: 0x10A53BA0
void cWindow::Tick(float DeltaTime)
{
    UpdateMotions(DeltaTime);
    Update(DeltaTime);
    TickChildren(DeltaTime);
}

// FUNCTION: 0x10A53BD0
cString cWindow::GetExtraStateName(int State)
{
    return cString("");
}

// FUNCTION: 0x10A53C00
cString cWindow::GetStateName(int State)
{
    switch (State)
    {
    case WINSTATE_Normal:
        return cString("Normal");
    case WINSTATE_Selected:
        return cString("Selected");
    case WINSTATE_Pressed:
        return cString("Pressed");
    case WINSTATE_Disabled:
        return cString("Disabled");
    }
    return cString("");
}

// FUNCTION: 0x10A53E90
cWindow* cWindow::FindChild(const cString& Name)
{
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = m_Children[i];
        const cString& ChildName = Child->GetName();
        if (strcmp(*ChildName, *Name) == 0)
            return Child;
    }
    return 0;
}

// FUNCTION: 0x10B46D40
bool cWindow::HasPositionMotionWithChildren()
{
    if (HasPositionMotion())
        return true;
    for (int i = 0; i < m_Children.m_Count; i++)
    {
        cWindow* Child = m_Children[i];
        if (Child && Child->HasPositionMotion())
            return true;
    }
    return false;
}
