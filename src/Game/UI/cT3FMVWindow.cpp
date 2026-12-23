#include "Game/UI/cT3FMVWindow.h"

#include "Game/Audio/cSoundBufferPool.h"
#include "Game/Core/Config.h"
#include "Game/Core/LocalizedFiles.h"
#include "Game/UI/cMetaReaderTextWindow.h"
#include "Game/UI/cWindowManager.h"

// How often the subtitle window is told the movie's time.
const float SUBTITLE_UPDATE_INTERVAL = 1.0f;

// FUNCTION: 0x10B31460
void cT3FMVWindow::SetSkippable(bool Skippable)
{
    m_Skippable = Skippable;
}

// FUNCTION: 0x10B31470
void cT3FMVWindow::SetStopCallback(void (*Callback)(void*), void* Argument)
{
    m_StopCallback = Callback;
    m_StopArgument = Argument;
}

// FUNCTION: 0x10B31490
void cT3FMVWindow::Stop()
{
    cFMVWindow::Stop();
    if (m_StopsSounds)
        GetSoundBufferPool()->Resume(-1);
    if (m_StopCallback)
    {
        m_StopCallback(m_StopArgument);
        m_StopArgument = 0;
        m_StopCallback = 0;
    }
}

// FUNCTION: 0x10B314E0
void cT3FMVWindow::SetLoops(bool Loops)
{
    m_Loops = Loops;
}

// FUNCTION: 0x10B314F0
void cT3FMVWindow::SetHasSubtitles(bool HasSubtitles)
{
    m_HasSubtitles = HasSubtitles;
    if (m_SubtitleWindow)
        m_SubtitleWindow->SetVisibility(HasSubtitles ? WINVIS_Active : WINVIS_Hidden);
}

// FUNCTION: 0x10B31520
void cT3FMVWindow::UpdateSubtitles(float DeltaTime)
{
    m_SinceUpdate += DeltaTime;
    if (m_SinceUpdate >= SUBTITLE_UPDATE_INTERVAL)
    {
        m_SinceUpdate = 0.0f;
        if (m_SubtitleWindow)
            m_SubtitleWindow->SetTime(m_Time);
    }
}

// FUNCTION: 0x10B31570
void cT3FMVWindow::SetStopsSounds(bool StopsSounds)
{
    m_StopsSounds = StopsSounds;
}

// FUNCTION: 0x10B31580
void cT3FMVWindow::Update(float DeltaTime)
{
    cFMVWindow::Update(DeltaTime);
    if (IsPlaying() && m_HasSubtitles)
    {
        m_Time += DeltaTime;
        UpdateSubtitles(DeltaTime);
    }
    if (IsActive() && !IsPlaying())
        GWindowManager->CloseWindow(this);
}

// FUNCTION: 0x10B315F0
cT3FMVWindow::cT3FMVWindow()
    : m_StopCallback(0),
      m_StopArgument(0),
      m_Skippable(false),
      m_HUDWasVisible(false),
      m_Loops(false),
      m_SubtitleWindow(0),
      m_HasSubtitles(true),
      m_SinceUpdate(0.0f),
      m_Time(0.0f),
      m_StopsSounds(true)
{
    m_Flags = WINFLAG_TakesInput | WINFLAG_SelectPressesHovered;
}

// FUNCTION: 0x10B31660 ??_GcT3FMVWindow@@UAEPAXI@Z

// FUNCTION: 0x10B316F0
void cT3FMVWindow::LoadConfig(const FString& File, const FString& Section)
{
    cFMVWindow::LoadConfig(File, Section);
    Config::Instance()->GetString(*Section, "BinkFileName", &m_FileName, *File);

    cString WindowName;
    m_SubtitleWindow = 0;
    if (Config::Instance()->GetString(*Section, "SubtitleWindow", &WindowName, *File))
    {
        cWindow* Window = GWindowManager->FindWindowByName(WindowName, this);
        if (!Window)
        {
            Window = GWindowManager->LoadWindow(this, File, FString(*WindowName));
            m_Children.Append(Window);
        }
        if (Window->GetType() == WINDOW_MetaReaderText)
            m_SubtitleWindow = (cMetaReaderTextWindow*)Window;
    }
}

// FUNCTION: 0x10B31850
void cT3FMVWindow::LoadSubtitles()
{
    if (!m_SubtitleWindow)
    {
        m_HasSubtitles = false;
        return;
    }
    cString Schema = StripLocalizedSuffix(FormatString("MovieSubtitles\\%s.sch", m_FileName.GetBaseName().m_Text));
    m_SubtitleWindow->LoadFile(Schema);
    m_SubtitleWindow->SetTimed(true);
    m_SubtitleWindow->SetTime(0.0f);
    m_Time = 0.0f;
    m_SinceUpdate = SUBTITLE_UPDATE_INTERVAL;
}
