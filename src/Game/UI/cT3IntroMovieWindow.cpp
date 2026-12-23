#include "Game/UI/cT3IntroMovieWindow.h"

#include "Game/Audio/cSoundBufferPool.h"
#include "Game/Input/InputKeys.h"
#include "Game/UI/Class_10E7AD44.h"
#include "Game/UI/cMouseCursor.h"
#include "Game/UI/cT3FMVWindow.h"
#include "Game/UI/cT3WindowManager.h"
#include "Game/UI/cTextWindow.h"

// FUNCTION: 0x10B429A0
void cT3IntroMovieWindow::SetListener(Class_10E7AD44* Listener)
{
    m_Listener = Listener;
}

// FUNCTION: 0x10B429B0
void cT3IntroMovieWindow::Reset()
{
    m_Elapsed = 0.0f;
    if (m_IntroWindow)
    {
        static_cast<cTextWindow*>(m_IntroWindow)->RestartFade();
        m_IntroWindow->Draw();
    }
}

// FUNCTION: 0x10B429E0
cT3IntroMovieWindow::cT3IntroMovieWindow()
    : m_MovieWindow(0), m_Listener(0), m_Elapsed(0.0f), m_CursorWasVisible(false)
{
    m_Flags = WINFLAG_TakesInput | WINFLAG_SelectPressesHovered | WINFLAG_ChildrenHaveDepth;
}

// FUNCTION: 0x10B42A20
cT3IntroMovieWindow::~cT3IntroMovieWindow()
{
}

// FUNCTION: 0x10B42A90
void cT3IntroMovieWindow::SetVisibility(int Visibility)
{
    cWindow::SetVisibility(Visibility);
    if (Visibility)
    {
        SetChildFlags(WINFLAG_ChildrenHaveDepth);
        m_CursorWasVisible = GMouseCursor->m_Visible;
        if (m_CursorWasVisible)
            GMouseCursor->Hide();
        GetSoundBufferPool()->FUN_10c472d0(1);
    }
    else
    {
        ClearChildFlags(WINFLAG_ChildrenHaveDepth);
        if (m_CursorWasVisible)
            GMouseCursor->Show(-1, -1);
        GetSoundBufferPool()->Resume(-1);
    }
    if (m_IntroWindow)
    {
        static_cast<cTextWindow*>(m_IntroWindow)->RestartFade();
        m_IntroWindow->SetVisibility(Visibility);
    }
}

// FUNCTION: 0x10B42B30
bool cT3IntroMovieWindow::HandleKey(int Key, int Action, float Delta)
{
    if (Action == IST_Press && GetWindowManager()->IsSkipKey(Key, true))
    {
        if (m_CursorWasVisible)
            GMouseCursor->Show(-1, -1);
        m_Listener->StopMovie();
        if (m_CursorWasVisible)
            GMouseCursor->Show(-1, -1);
        return true;
    }
    return cWindow::HandleKey(Key, Action, Delta);
}

// FUNCTION: 0x10B42BB0 ??_GcT3IntroMovieWindow@@UAEPAXI@Z

// The text has been up long enough: the movie takes its place.
// FUNCTION: 0x10B42C10
void cT3IntroMovieWindow::Update(float DeltaTime)
{
    cWindow::Update(DeltaTime);
    m_Elapsed += DeltaTime;
    if (m_Elapsed > m_IntroTime)
    {
        SetVisibility(WINVIS_Hidden);
        GetWindowManager()->PlayMovie(m_Video, true, OnIntroMovieEnded, this);
        cT3FMVWindow* Movie = GetWindowManager()->GetFMVWindow();
        m_MovieWindow = Movie;
        Movie->SetHasSubtitles(false);
    }
}
