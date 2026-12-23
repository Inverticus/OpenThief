#include "Game/UI/cFMVWindow.h"

#include "Game/Core/Config.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cResourceManager.h"
#include "Game/Rendering/cBinkMovie.h"
#include "Game/UI/cFMVEventKey.h"

// FUNCTION: 0x10A54C20
void cFMVWindow::LoadConfig(const FString& File, const FString& Section)
{
    cWindow::LoadConfig(File, Section);
    Config::Instance()->GetBool(*Section, "AlterGamma", &m_AlterGamma, *File);
}

// FUNCTION: 0x10A54C70
void cFMVWindow::Update(float DeltaTime)
{
    cWindow::Update(DeltaTime);
    if (m_Movie)
    {
        m_Movie->DecodeFrame();
        if (m_Movie->IsFinished())
            Stop();
    }
}

// FUNCTION: 0x10A54CB0
bool cFMVWindow::IsPlaying()
{
    return m_Movie != 0;
}

// FUNCTION: 0x10A54CC0
bool cFMVWindow::IsPaused()
{
    return m_Paused;
}

// FUNCTION: 0x10A54D20
cFMVWindow::cFMVWindow()
    : m_Movie(0),
      m_Paused(false),
      m_AlterGamma(true)
{
}

// FUNCTION: 0x10A54D50
void cFMVWindow::Stop()
{
    if (m_Movie)
    {
        delete m_Movie;
        m_Movie = 0;
        cFMVEventKey Key(FMV_Ends);
        GMessageRouter->Send(MSG_MovieChanged, ANY_SENDER, &Key, 0);
        m_MovieName.Empty();
        m_Paused = false;
    }
}

// FUNCTION: 0x10A54DF0 ??_GcFMVWindow@@UAEPAXI@Z

// FUNCTION: 0x10A54E80
cString cFMVWindow::GetMovieName()
{
    return m_MovieName;
}

// FUNCTION: 0x10A54EB0
void cFMVWindow::Play(const cString& Name, int Loops)
{
    if (m_Movie)
        Stop();
    cString Path;
    GetResourceManager()->FindFile(*Name, RESTYPE_Movie, &Path, 1);
    m_Movie = GAME_NEW cBinkMovie(Path, Loops, 1.0f, m_AlterGamma);
    m_MovieName = Name;
    m_Paused = false;
    cFMVEventKey Key(FMV_Begins);
    GMessageRouter->Send(MSG_MovieChanged, ANY_SENDER, &Key, 0);
}
