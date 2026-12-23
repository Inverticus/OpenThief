#include "Game/UI/cMetaReaderTextWindow.h"

#include "Game/Core/Config.h"
#include "Game/Rendering/cLineBatch.h"
#include "Game/UI/cMarkupText.h"
#include "Game/UI/cTextBatch.h"

// FUNCTION: 0x10A54FE0
void cMetaReaderTextWindow::SetPage(int Page)
{
    m_Page = Page;
    m_NeedsLayout = true;
}

// FUNCTION: 0x10A55000
int cMetaReaderTextWindow::GetPageCount()
{
    if (!m_Markup)
        return 0;
    return m_Markup->GetPageCount();
}

// FUNCTION: 0x10A55020
void cMetaReaderTextWindow::Refresh(bool Recursive)
{
    if (IsVisible())
        m_NeedsLayout = true;
    cWindow::Refresh(Recursive);
}

// FUNCTION: 0x10A55050
void cMetaReaderTextWindow::SetAlpha(unsigned char Alpha)
{
    if (Alpha != m_Markup->GetAlpha())
    {
        m_Markup->SetAlpha(Alpha);
        Refresh(false);
    }
}

// FUNCTION: 0x10A55080
void cMetaReaderTextWindow::SetTimed(bool Timed)
{
    m_Timed = Timed;
}

// FUNCTION: 0x10A55090
void cMetaReaderTextWindow::SetTime(float Time)
{
    m_Time = Time;
    m_NeedsLayout = true;
}

// FUNCTION: 0x10A55150
cMetaReaderTextWindow::cMetaReaderTextWindow()
    : m_ScalesText(false),
      m_Timed(false),
      m_Time(0.0f),
      m_NeedsLayout(false),
      m_Markup(0),
      m_Batch(0),
      m_Page(0),
      m_LayoutSize(0.0f, 0.0f, 0.0f),
      m_PrefixesFiles(false),
      m_Outlines(0)
{
}

// FUNCTION: 0x10A551C0
void cMetaReaderTextWindow::SetPosition(const FVector& Position)
{
    FVector& Current = m_Position;
    if (Position.X != Current.X || Position.Y != Current.Y || Position.Z != Current.Z)
        m_NeedsLayout = true;
    Current = Position;
}

// FUNCTION: 0x10A556F0
void cMetaReaderTextWindow::SetText(const cString& Text)
{
    m_Text = m_TextPrefix + Text;
    m_Page = 0;
    m_NeedsLayout = true;
}

// FUNCTION: 0x10A55A20
void cMetaReaderTextWindow::LoadConfig(const FString& File, const FString& Section)
{
    cWindow::LoadConfig(File, Section);
    Config::Instance()->GetString(*Section, "TextPrefix", &m_TextPrefix, *File);
    Config::Instance()->GetBool(*Section, "UseTextPrefixForFiles", &m_PrefixesFiles, *File);
    cString Text;
    if (Config::Instance()->GetString(*Section, "TextFile", &Text, *File))
        LoadFile(Text);
    else if (Config::Instance()->GetString(*Section, "Text", &Text, *File))
        SetText(Text);
    Config::Instance()->GetBool(*Section, "ScaleText", &m_ScalesText, *File);
}

// FUNCTION: 0x10A55DB0
cMetaReaderTextWindow::~cMetaReaderTextWindow()
{
    if (m_Markup)
    {
        delete m_Markup;
        m_Markup = 0;
    }
    if (m_Batch)
    {
        delete m_Batch;
        m_Batch = 0;
    }
    if (m_Outlines)
    {
        delete m_Outlines;
        m_Outlines = 0;
    }
}

// FUNCTION: 0x10A55FF0 ??_GcMetaReaderTextWindow@@UAEPAXI@Z
