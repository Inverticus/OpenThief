#ifndef GAME_UI_CWINDOW_H
#define GAME_UI_CWINDOW_H

#include "Core/CoreClasses.h"
#include "Game/Core/Matrix.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cString.h"
#include "Game/Core/cValueMotion.h"
#include "Game/UI/EWindowType.h"

class AActor;
class cSceneLight;
class cSceneObject;

// Whether a window shows, and whether it also takes input: Active in T3UI.ini.
enum EWindowVisibility
{
    WINVIS_Hidden = 0,
    WINVIS_Visible = 1,
    WINVIS_Active = 2
};

enum EWindowState
{
    WINSTATE_Normal = 0,
    WINSTATE_Selected = 1,
    WINSTATE_Pressed = 2,
    WINSTATE_Disabled = 3
};

enum EWindowFlag
{
    WINFLAG_TakesInput = 0x2,           // its parents get it too
    WINFLAG_SelectPressesHovered = 0x4, // the select command presses the hovered child
    WINFLAG_SecondCamera = 0x8,         // drawn by the window manager's other camera
    WINFLAG_ChildrenHaveDepth = 0x10,   // its children's Z moves them towards the middle of the screen
    WINFLAG_PlacesOwnActors = 0x40,     // the window manager leaves its actors alone
    WINFLAG_IgnoreParentPosition = 0x80,
    WINFLAG_OthersKeepUpdating = 0x100, // the other windows go on while it is the open one
    WINFLAG_OwnMatrix = 0x200,          // m_Matrix places it, not its position, rotation and scale
    WINFLAG_OpensAtOnce = 0x400,        // the window manager does not wait before it opens it as the pending one
    WINFLAG_ListenForMouseClicks = 0x800,
    WINFLAG_Modal = 0x1000
};

// Where a window's position counts from: Pos in T3UI.ini.
enum EWindowPlacement
{
    WINPLACE_None = 0,
    WINPLACE_Center = 1,
    WINPLACE_Top = 2,
    WINPLACE_Bottom = 3,
    WINPLACE_Left = 4,
    WINPLACE_Right = 5
};

// A part of the user interface: a screen, a button, a text. T3UI.ini describes each one in a section
// of its name. A window owns the windows inside it.
class cWindow
{
public:
    cWindow();
    virtual ~cWindow();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual bool DispatchCommand(int Command, bool Down, bool Pressed); // to it, then to its children
    virtual int Exec(const char* Command, FOutputDevice& Out);
    virtual void LoadConfig(const FString& File, const FString& Section);

    virtual void SetPosition(const FVector& Position);
    virtual FVector GetPlacedPosition();            // the position, counted from its placement
    virtual void ResetPosition();
    virtual const FVector& GetInitialPosition();
    virtual void SetInitialPosition(const FVector& Position);
    virtual const FVector& GetPosition();
    virtual FVector GetCenter();
    virtual const FVector& GetUnknown04();
    virtual void SetUnknown04(const FVector& Value);
    virtual FVector GetContentPosition();           // inside the border of a window that has one
    virtual FBox GetBounds();
    virtual void Refresh(bool Recursive);           // when the display changed

    virtual const FRotator& GetRotation();
    virtual void SetRotation(const FRotator& Rotation);
    virtual const FRotator& GetInitialRotation();
    virtual void ResetRotation();
    virtual const FMatrix& GetMatrix();
    virtual void SetMatrix(const FMatrix& Matrix);
    virtual FVector GetScale();                     // times its parents'
    virtual void SetScale(const FVector& Scale);
    virtual void ResetScale();

    virtual FColor GetColor();                      // of its state, faded
    virtual void SetColor(int State, const FColor& Color);
    virtual void SetAlpha(int Alpha);

    virtual cString* GetInputLayerName();
    virtual cString* GetInputBaseModeName();
    virtual bool HandleKey(int Key, int Action, float Delta);

    virtual void SetSize(const FVector& Size);
    virtual const FVector& GetSize();
    virtual FVector GetContentSize();

    virtual void Tick(float DeltaTime);
    virtual void Draw();                            // texts draw themselves, actors are the renderer's
    virtual void GetFlesh(cPtrArray<cSceneObject>* Objects, cPtrArray<cSceneLight>* Lights);
    virtual void GetActors(cPtrArray<AActor>* Actors);

    virtual int GetType();
    virtual void SetType(int Type);
    virtual cWindow* GetParent();
    virtual void SetParent(cWindow* Parent);
    virtual cPtrArray<cWindow>* GetChildren();
    virtual void AddChild(cWindow* Child);
    virtual cWindow* FindChild(const cString& Name);

    virtual bool IsSelectable();
    virtual void SetSelectable(bool Selectable);
    // The window the arrow keys go to, for each of the four directions.
    virtual void FindNeighbor(int Direction, cWindow** Neighbor, bool* Search);
    virtual void SetNeighbor(int Direction, cWindow* Neighbor);
    virtual cWindow* GetNeighbor(int Direction);
    virtual cString GetNeighborName(int Direction);
    virtual cWindow* FindWindowAt(int X, int Y);

    virtual bool IsActive();
    virtual bool IsVisible();
    virtual bool AreParentsVisible();
    virtual void SetVisibility(int Visibility);     // EWindowVisibility
    virtual void Unknown57();                       // for every window, before the update
    virtual bool GetPauseGame();
    virtual void SetPauseGame(bool PauseGame);
    virtual bool ListensForMouseClicks();
    virtual bool GetBlackScreen();
    virtual void SetBlackScreen(bool BlackScreen);
    virtual void PassInputFlagToParents();
    virtual bool HasFlag(DWORD Flag);               // EWindowFlag
    virtual void SetFlag(DWORD Flag);
    virtual void ClearFlag(DWORD Flag);
    virtual void SetChildFlags(DWORD Flag);
    virtual void ClearChildFlags(DWORD Flag);
    virtual bool Unknown69();                       // true for every window

    virtual void SetState(int State);               // EWindowState, or one of the class's own
    virtual int GetState();
    virtual FVector GetScreenPosition();
    virtual FRotator GetWorldRotation();
    virtual void SetName(const cString& Name);
    virtual const cString& GetName();
    virtual cString GetFullName();                  // "Parent.Child"

    virtual void SetPositionMotion(cValueMotion<FVector>* Motion);
    virtual void SetRotationMotion(cValueMotion<FRotator>* Motion);
    virtual void SetScaleMotion(cValueMotion<FVector>* Motion);
    virtual bool HasPositionMotion();
    virtual bool HasRotationMotion();
    virtual bool HasScaleMotion();
    virtual cValueMotion<FVector>* GetPositionMotion();
    virtual cValueMotion<FRotator>* GetRotationMotion();
    virtual cValueMotion<FVector>* GetScaleMotion();
    virtual void Fade(bool In, float Duration, float From, float To, float Delay); // out goes from To to From

    virtual void OnVisibilityChanged(bool Visible);
    virtual void NotifyVisibilityChanged(bool Visible); // it and its children
    virtual void SetChildVisibility(int Visibility, bool Recursive);
    virtual void SetChildStates(int State, bool Recursive);
    virtual bool IsPlacedByManager();
    virtual bool HandleMouseClick(int Key, int Action, int X, int Y);
    virtual void SetPlacement(int X, int Y);        // EWindowPlacement
    virtual void GetPlacement(int* X, int* Y);
    virtual void ResetSize();
    virtual int GetStateCount();

    virtual void FinishPositionMotion();
    virtual void FinishRotationMotion();
    virtual void FinishScaleMotion();
    virtual bool ClearLink();                       // whether it had one
    virtual void OnStateChanged(int State);
    virtual void SetHovered(cWindow* Child);
    virtual cWindow* GetHovered();
    virtual void DeleteChildren();
    virtual void TickChildren(float DeltaTime);
    virtual void Update(float DeltaTime);
    virtual void ApplyState(int State, int OldState);
    virtual cString GetExtraStateName(int State);        // names of the class's own states

    cWindow* GetChild(int Index);      // 0 past the last one
    int GetChildIndex(cWindow* Child);  // -1 when it is not one of its children
    cString GetStateName(int State);    // of an EWindowState, as in T3UI.ini; "" for the class's own

    bool HasPositionMotionWithChildren();             // whether it or one of its children has a position motion

    void DeletePositionMotion();
    void DeleteRotationMotion();
    void DeleteScaleMotion();
    void UpdateMotions(float DeltaTime);            // of its place, and the fade: ends those that are finished

    int ParsePlacement(const FString& Text);        // a word of T3UI.ini to an EWindowPlacement

    FVector Unknown04;                  // 0x04, moves its actors before they are scaled and turned
    FVector m_InitialPosition;          // 0x10
    FVector m_Position;                 // 0x1C
    FVector m_InitialSize;              // 0x28
    FVector m_Size;                     // 0x34
    FRotator m_InitialRotation;         // 0x40
    FRotator m_Rotation;                // 0x4C
    FMatrix m_Matrix;                   // 0x58
    FVector m_Scale;                    // 0x98
    FVector m_InitialScale;             // 0xA4
    int m_Type;                         // 0xB0, EWindowType
    cWindow* m_Parent;                  // 0xB4
    cPtrArray<cWindow> m_Children;      // 0xB8
    cWindow* m_Hovered;                 // 0xC4, the child under the cursor
    int m_Visibility;                   // 0xC8, EWindowVisibility
    bool m_PauseGame;                   // 0xCC
    bool m_BlackScreen;                 // 0xCD
    bool m_Selectable;                  // 0xCE
    int m_PlacementX;                   // 0xD0
    int m_PlacementY;                   // 0xD4
    cString m_Name;                     // 0xD8
    cString m_InputLayerName;           // 0xDC
    cString m_InputBaseModeName;        // 0xE0
    int m_State;                        // 0xE4, EWindowState
    DWORD m_Flags;                      // 0xE8, EWindowFlag
    int m_Alpha;                        // 0xEC, added to the color's
    cIntArray m_Colors;                 // 0xF0, an FColor for each state
    cValueMotion<float>* m_FadeMotion; // 0xFC
    cValueMotion<FVector>* m_PositionMotion; // 0x100
    cValueMotion<FRotator>* m_RotationMotion; // 0x104
    cValueMotion<FVector>* m_ScaleMotion; // 0x108
    UObject* m_LinkSource;              // 0x10C, the window closes when no link leads from here
    UObject* m_LinkTarget;              // 0x110, to here
    int Unknown114;                     // 0x114
};

#endif // GAME_UI_CWINDOW_H
