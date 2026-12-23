#include "Game/UI/cAttractMode.h"

#include "Game/UI/cMouseCursor.h"
#include "Game/UI/cSaveLoadPopUps.h"
#include "Game/UI/cT3IntroMovieWindow.h"
#include "Game/UI/cT3WindowManager.h"

// FUNCTION: 0x10B289C0
void cAttractMode::Update(float DeltaTime)
{
    m_Elapsed += DeltaTime;
    if (m_Elapsed > m_Timeout)
        SetPlayingMovie(true);
}

// FUNCTION: 0x10B289F0
void cAttractMode::SetPlayingMovie(bool Playing)
{
    if (Playing)
    {
        cWindow* Movie = GWindowManager->FindWindowByName("IntroMovieWindow");
        if (Movie)
            ToggleWindow(Movie);

        m_Menu->SetVisibility(WINVIS_Hidden);
        m_Movie = (cT3IntroMovieWindow*)Movie;
        if (m_Movie)
        {
            m_Movie->SetListener(this);
            m_Movie->SetVisibility(WINVIS_Active);
            m_Movie->Reset();
        }

        GetWindowManager()->GetSaveLoadPopUps()->SetEnabled(false);
        GMouseCursor->Hide();
    }
    else
    {
        m_Movie->SetVisibility(WINVIS_Hidden);
        GWindowManager->CloseWindow(m_Movie);
        m_Menu->SetVisibility(WINVIS_Active);
        Reset();
        GetWindowManager()->GetSaveLoadPopUps()->SetEnabled(true);
        GMouseCursor->Show(-1, -1);
    }
}

// FUNCTION: 0x10B28B60
void cAttractMode::StopMovie()
{
    SetPlayingMovie(false);
}
