#include "Game/UI/cWindowManager.h"

#include <string.h>

#include "Engine/EngineClasses.h"
#include "Game/Audio/cSoundHandle.h"
#include "Game/Audio/cSoundSimulator.h"
#include "Game/Core/Class_10E6BEA8.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FStringOutputDevice.h"
#include "Game/Core/TimeManager.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/UI/cFont.h"
#include "Game/UI/cMouseCursor.h"
#include "Game/UI/cWindow.h"
#include "Game/UI/cWindowFactory.h"
#include "Game/World/SpawnActor.h"

struct tagPOINT
{
    long x;
    long y;
};

extern "C" __declspec(dllimport) int __stdcall ClientToScreen(void* Window, tagPOINT* Point);

// FUNCTION: 0x109E3C40
bool cWindowManager::UsesMouse()
{
    return m_ClosingCount > 0 || m_MouseWindowCount > 0;
}

// FUNCTION: 0x109E3C60
bool cWindowManager::SetPendingWindow(cWindow* Window)
{
    m_PendingWindow = Window;
    return true;
}

// FUNCTION: 0x109E3C70
void cWindowManager::OpenPendingWindow()
{
    cWindow* Window = m_PendingWindow;
    m_PendingWindow = 0;
    OpenWindow(Window);
}

// FUNCTION: 0x109E3CB0
AActor* cWindowManager::SpawnActor(UClass* Class)
{
    AActor* Actor = ::SpawnActor(*GEngineSystems->m_Level, Class, 0, 0, FVector(0, 0, 0), FVector(0, 0, 0),
                                 FRotator(0, 0, 0), FRotator(0, 0, 0), false);
    Actor->bShouldTickInAppTime = 1; // windows move while the game is paused
    Extra(Actor)->SetFlags(RF_Transient);
    return Actor;
}

// FUNCTION: 0x109E3D60
void cWindowManager::DeleteActor(AActor* Actor)
{
    GEngineSystems->m_DeletionQueue->Add(Actor);
}

// FUNCTION: 0x109E4290
FVector cWindowManager::ScreenToUIPosition(int X, int Y)
{
    FVector Position;
    Position.X = X / (m_ScreenSize.m_X * 0.5f) - 1.0f;
    Position.Y = 1.0f - Y / (m_ScreenSize.m_Y * 0.5f);
    Position.Z = 0.0f;
    return Position;
}

// FUNCTION: 0x109E4300
void cWindowManager::UIPositionToScreen(FVector* Position, int* X, int* Y)
{
    *X = (int)((Position->X + 1.0f) * (m_ScreenSize.m_X * 0.5f));
    *Y = (int)((1.0f - Position->Y) * (m_ScreenSize.m_Y * 0.5f));
}

// FUNCTION: 0x109E4350
FVector cWindowManager::UIPositionToWorld(const FVector* Position, float Distance)
{
    if (Distance == -1.0f)
        Distance = m_CameraDistance;
    FVector World;
    World.X = 0;
    World.Y = Distance * Position->X * 0.5f;
    float Aspect = m_ScreenSize.m_X / m_ScreenSize.m_Y;
    World.Z = (Distance * Position->Y) / (Aspect + Aspect);
    return World;
}

// FUNCTION: 0x109E43D0
FVector cWindowManager::WorldToUIPosition(const FVector* Position)
{
    FVector Result;
    Result.Z = 0.0f;
    Result.X = (1.0f / m_CameraDistance) * Position->X * 2.0f;
    Result.Y = (m_ScreenSize.m_X / m_ScreenSize.m_Y) * Position->Z * (1.0f / m_CameraDistance) * 2.0f;
    return Result;
}

// FUNCTION: 0x109E44B0
FMatrix* cWindowManager::FUN_109e44b0()
{
    Unknown118 = GIdentityMatrix;
    return &Unknown118;
}

// FUNCTION: 0x109E44D0
FMatrix* cWindowManager::GetScreenMatrix()
{
    return &m_ScreenMatrix;
}

// FUNCTION: 0x109E47E0
cVector2 cWindowManager::GetUIScreenSize()
{
    return m_ScreenSize;
}

// FUNCTION: 0x109E4800
int cWindowManager::GetCursorX()
{
    float Fraction = (float)GetInputInterface()->GetMouseX() / m_ViewportWidth;
    return (int)(Fraction * m_ScreenSize.m_X);
}

// FUNCTION: 0x109E4830
int cWindowManager::GetCursorY()
{
    float Fraction = (float)GetInputInterface()->GetMouseY() / m_ViewportHeight;
    return (int)(Fraction * m_ScreenSize.m_Y);
}

// FUNCTION: 0x109E4860
void cWindowManager::OnDisplayEvent(int Event, int A, int B)
{
    if (Event == DISPLAY_Restored)
        RefreshOpenWindows();
}

// FUNCTION: 0x109E4880
void cWindowManager::GetUIScreenScale(float* X, float* Y)
{
    *X = m_ViewportWidth / m_ScreenSize.m_X;
    *Y = m_ViewportHeight / m_ScreenSize.m_Y;
}

// FUNCTION: 0x109E4FB0
void cWindowManager::DeleteTasks()
{
    for (int i = 0; i < m_Tasks.m_Count; i++)
    {
        if (m_Tasks[i])
        {
            delete m_Tasks[i];
            m_Tasks[i] = 0;
        }
    }
}

// The cursor starts in the middle of the window. Only the first window that uses it moves it.
// FUNCTION: 0x109E5000
void cWindowManager::ShowCursor()
{
    if (m_ClosingCount == 0 && m_MouseWindowCount == 1)
    {
        m_Viewport->SetMouseCapture(0, 0, 0);
        InputInterface* Input = GetInputInterface();
        m_SavedCursorX = Input->GetMouseX();
        m_SavedCursorY = Input->GetMouseY();
        int X = m_Viewport->m_Width / 2;
        int Y = m_Viewport->m_Height / 2;
        GetInputInterface()->SetMouse(X, Y);
        if (!m_Viewport->IsFullscreen())
        {
            tagPOINT Point;
            Point.x = X;
            Point.y = Y;
            ClientToScreen(m_Viewport->GetWindow(), &Point);
            X = Point.x;
            Y = Point.y;
        }
        GMouseCursor->Show(X, Y);
        return;
    }
    GMouseCursor->Show(-1, -1);
}

// FUNCTION: 0x109E50F0
void cWindowManager::CollectFlesh(cPtrArray<cSceneObject>* Objects, cPtrArray<cSceneLight>* Lights,
                                  cWindow* Window, bool OnlyVisible)
{
    if (Window && (!OnlyVisible || Window->IsVisible() || Window->IsActive()))
    {
        Window->GetFlesh(Objects, Lights);
        cPtrArray<cWindow>* Children = Window->GetChildren();
        for (int i = 0; i < Children->m_Count; i++)
            CollectFlesh(Objects, Lights, (*Children)[i], true);
    }
}

// FUNCTION: 0x109E5180
void cWindowManager::UpdateTasks(float DeltaTime)
{
    for (int i = 0; i < m_Tasks.m_Count; i++)
    {
        if (m_Tasks[i])
        {
            m_Tasks[i]->Update(DeltaTime);
            if (m_Tasks[i]->IsFinished())
            {
                delete m_Tasks[i];
                m_Tasks[i] = 0;
            }
        }
    }
}

// FUNCTION: 0x109E51F0
void cWindowManager::Init(cWindowManager* Manager, UEngine* Engine, UViewport* Viewport,
                          cWindowFactory* Factory)
{
    GWindowManager = Manager;
    GWindowManager->m_Engine = Engine;
    GWindowManager->m_Viewport = Viewport;
    GWindowManager->m_Factory = Factory;
    GWindowManager->m_ViewportWidth = (float)Viewport->m_Width;
    GWindowManager->m_ViewportHeight = (float)Viewport->m_Height;
    if (GWindowManager->m_ScreenSize.m_X == -1.0f)
        GWindowManager->m_ScreenSize.m_X = GWindowManager->m_ViewportWidth;
    if (GWindowManager->m_ScreenSize.m_Y == -1.0f)
        GWindowManager->m_ScreenSize.m_Y = GWindowManager->m_ViewportHeight;
    FVector Scale;
    Scale.X = GWindowManager->m_ViewportWidth * 0.5f;
    Scale.Y = GWindowManager->m_ViewportHeight * -0.5f;
    Scale.Z = 1.0f;
    GWindowManager->m_ScreenMatrix = FTranslationMatrix(FVector(1.0f, -1.0f, 0.0f)) * FScaleMatrix(Scale);
}

// FUNCTION: 0x109E5310
void cWindowManager::SetViewport(UViewport* Viewport)
{
    m_Viewport = Viewport;
    m_ViewportWidth = (float)Viewport->m_Width;
    m_ViewportHeight = (float)Viewport->m_Height;
    UpdateProjection();
}

// FUNCTION: 0x109E5340
void cWindowManager::DrawWindow(cWindow* Window, cIntArray* Unused)
{
    if (Window && Window->IsVisible())
    {
        Window->Draw();
        cPtrArray<cWindow>* Children = Window->GetChildren();
        if (Window->IsVisible())
        {
            for (int i = 0; i < Children->m_Count; i++)
                DrawWindow((*Children)[i], Unused);
        }
    }
}

// FUNCTION: 0x109E53B0
int cWindowManager::Exec(const char* Command)
{
    if (m_Viewport)
    {
        FStringOutputDevice Out;
        return m_Viewport->Exec(Command, Out);
    }
    return 0;
}

// FUNCTION: 0x109E55C0
void cWindowManager::FUN_109e55c0(cWindow* Window)
{
    Window->Unknown57();
    if (Window->IsVisible())
    {
        cPtrArray<cWindow>* Children = Window->GetChildren();
        for (int i = 0; i < Children->m_Count; i++)
        {
            if ((*Children)[i])
                FUN_109e55c0((*Children)[i]);
        }
    }
}

// FUNCTION: 0x109E5620
void cWindowManager::PlaySound(const cString& Sound, bool Force)
{
    if (!m_Muted || Force)
        PlayNamedSound(Sound);
}

// FUNCTION: 0x109E5660
void cWindowManager::DrawText(cFont* Font, float X, float Y, const cString& Text, DWORD Color, float Width,
                              float Height, int Flags)
{
    if (Font)
    {
        float ScaleX = m_ViewportWidth / m_ScreenSize.m_X;
        float ScaleY = m_ViewportHeight / m_ScreenSize.m_Y;
        X *= ScaleX;
        Y *= ScaleY;
        if (ScaleX > ScaleY)
        {
            Width *= ScaleX;
            Height *= ScaleX;
        }
        else
        {
            Width *= ScaleY;
            Height *= ScaleY;
        }
        Font->Draw(X, Y, Text, Color, Width, Height, Flags);
    }
}

// FUNCTION: 0x109E5910
int cWindowManager::IsAbsoluteLayout(const cString& Name)
{
    if (appStricmp(*Name, "ABSOLUTE") == 0)
        return 1;
    return appStricmp(*Name, "RELATIVE") != 0;
}

// FUNCTION: 0x109E6220
cWindow* cWindowManager::GetCurrentWindow()
{
    if (m_OpenWindows.empty())
        return 0;
    return m_OpenWindows.front();
}

// FUNCTION: 0x109E6410
void cWindowManager::UpdatePause()
{
    m_PauseRequested = 0;
    m_BlackScreenRequested = 0;
    for (cWindowList::iterator It = m_OpenWindows.begin(); It != m_OpenWindows.end(); ++It)
    {
        if (m_PauseRequested && m_BlackScreenRequested)
            break;
        cWindow* Window = *It;
        if (Window->IsActive())
        {
            if (Window->GetBlackScreen())
                m_BlackScreenRequested = 1;
            if (Window->GetPauseGame())
                m_PauseRequested = 1;
        }
    }
    m_UpdatingPause = 1;
    TimeManager::Instance()->SetPaused(m_PauseRequested == 1);
    m_UpdatingPause = 0;
    if (m_PauseRequested == 1)
        GBlackScreen = m_BlackScreenRequested == 1;
    else
        GBlackScreen = false;
}

// FUNCTION: 0x109E64E0
void cWindowManager::RefreshOpenWindows()
{
    for (cWindowList::iterator It = m_OpenWindows.begin(); It != m_OpenWindows.end(); ++It)
    {
        cWindow* Window = *It;
        if (Window->IsVisible())
            Window->Refresh(true);
    }
}

// FUNCTION: 0x109E69A0
bool cWindowManager::HandleKey(int Key, int Action, float Delta)
{
    if (!m_OpenWindows.empty())
    {
        cWindow* Window = m_OpenWindows.front();
        if (Window && Window->HandleKey(Key, Action, Delta))
            return true;
    }
    else
    {
        if (m_FirstWindow && m_FirstWindow->IsActive() && m_FirstWindow->HasFlag(WINFLAG_TakesInput) &&
            m_FirstWindow->HandleKey(Key, Action, Delta))
            return true;
        for (int i = 0; i < m_Windows.m_Count; i++)
        {
            cWindow* Window = m_Windows[i];
            if (Window && Window != m_FirstWindow && Window->IsActive() && Window->HasFlag(WINFLAG_TakesInput) &&
                Window->HandleKey(Key, Action, Delta))
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x109E6AA0
void cWindowManager::HideCursor()
{
    if (m_MouseWindowCount == 0 && m_ClosingCount == 0)
    {
        GMouseCursor->Hide();
        if (m_SavedCursorX != -1 && m_SavedCursorY != -1)
            GetInputInterface()->SetMouse(m_SavedCursorX, m_SavedCursorY);
        m_SavedCursorX = -1;
        m_SavedCursorY = -1;
        m_Viewport->SetMouseCapture(1, 1, 0);
    }
}

// FUNCTION: 0x109E6D60
bool cWindowManager::IsCurrentWindow(cWindow* Window)
{
    return Window == m_OpenWindows.front();
}

// FUNCTION: 0x109E7690
cFont* cWindowManager::FindFont(cString& Name, int* Found)
{
    *Found = 1;
    cString FontName = Name;
    if (Name == "SMALL_FONT")
        FontName = GFontManager->GetFontName(0);
    else if (Name == "MEDIUM_FONT")
        FontName = GFontManager->GetFontName(1);
    else if (Name == "DEFAULT_FONT")
        FontName = GFontManager->GetFontName(2);

    if (!GFontManager)
    {
        *Found = 0;
        return 0;
    }
    return GFontManager->FindFont(FontName);
}

// FUNCTION: 0x109E7830
bool cWindowManager::OnCommand(int Command, int Action, UViewport* Viewport)
{
    if (!m_OpenWindows.empty())
    {
        cWindow* Window = m_OpenWindows.front();
        if (Window && Window->HasFlag(WINFLAG_TakesInput))
        {
            Window->DispatchCommand(Command, Action != IST_Release, Action == IST_Press);
            return true;
        }
    }
    else
    {
        if (m_FirstWindow && m_FirstWindow->IsActive() && m_FirstWindow->HasFlag(WINFLAG_TakesInput) &&
            m_FirstWindow->DispatchCommand(Command, Action != IST_Release, Action == IST_Press))
            return true;
        for (int i = 0; i < m_Windows.m_Count; i++)
        {
            cWindow* Window = m_Windows[i];
            if (Window && Window != m_FirstWindow && Window->IsActive() && Window->HasFlag(WINFLAG_TakesInput) &&
                Window->DispatchCommand(Command, Action != IST_Release, Action == IST_Press))
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x109E6520 ?Insert@?$cHashTable@VcString@@PAVcWindow@@V?$cHashTraits@VcString@@@@@@QAEHABVcString@@ABQAVcWindow@@@Z
// FUNCTION: 0x109E6600 ?Rehash@?$cHashTable@VcString@@PAVcWindow@@V?$cHashTraits@VcString@@@@@@AAEXH@Z
// FUNCTION: 0x109E7B20 ?Remove@?$cHashTable@VcString@@PAVcWindow@@V?$cHashTraits@VcString@@@@@@QAE_NABVcString@@@Z
// FUNCTION: 0x109E7C30 ?Clear@?$cHashTable@VcString@@PAVcWindow@@V?$cHashTraits@VcString@@@@@@QAEXH@Z
template class cHashTable<cString, cWindow*>;
