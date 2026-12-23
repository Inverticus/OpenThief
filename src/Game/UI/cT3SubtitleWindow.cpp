#include "Game/UI/cT3SubtitleWindow.h"

#include "Game/Core/Config.h"

// FUNCTION: 0x10B2A9D0 ?MoveRange@?$cObjectArray@UcSubtitleLine@@@@QAEXHHH@Z
// FUNCTION: 0x10B2AB30 ??1?$cObjectArray@UcSubtitleLine@@@@QAE@XZ
template class cObjectArray<cSubtitleLine>;

// FUNCTION: 0x10B2A7D0
void cT3SubtitleWindow::LoadConfig(const FString& File, const FString& Section)
{
    cTextWindow::LoadConfig(File, Section);
    Config::Instance()->GetFloat("Cadence", "SubtitleCharsPerSecond", &m_CharsPerSecond, 0);
    Config::Instance()->GetFloat("Cadence", "SubtitleEndPauseSeconds", &m_EndPauseSeconds, 0);
    Config::Instance()->GetFloat("Cadence", "MinSubtitleDuration", &m_MinDuration, 0);
    Config::Instance()->GetBool(*Section, "CalculateFixedCenter", &m_CalculateFixedCenter, *File);
    Config::Instance()->GetInt(*Section, "NumLinesToShow", &m_NumLinesToShow, *File);
}

// FUNCTION: 0x10B2AB70
cT3SubtitleWindow::cT3SubtitleWindow()
    : m_CurrentIsLowPriority(true),
      m_Typed(false),
      m_HoldTime(0.0f),
      m_TypeTime(0.0f),
      m_CalculateFixedCenter(true),
      m_CharsPerSecond(18.0f),
      m_EndPauseSeconds(3.0f),
      m_MinDuration(1.0f),
      m_NumLinesToShow(3),
      Unknown1F4(0)
{
}

// FUNCTION: 0x10B2ACF0
void cT3SubtitleWindow::Clear()
{
    m_Lines.SetCount(0);
    SetText("");
    m_Subtitle.Empty();
    m_Typed = false;
    m_HoldTime = 0.0f;
    m_TypeTime = 0.0f;
    m_CurrentIsLowPriority = true;
}
