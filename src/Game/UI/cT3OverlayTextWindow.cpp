#include "Game/UI/cT3OverlayTextWindow.h"

#include "Game/Core/Config.h"

// FUNCTION: 0x10B2A160 ?Insert@?$cHashTable@PAXPAU?$cListNode@PAUcOverlayMessage@@@@V?$cHashTraits@PAX@@@@QAEHABQAXABQAU?$cListNode@PAUcOverlayMessage@@@@@Z
// FUNCTION: 0x10B2A220 ?Rehash@?$cHashTable@PAXPAU?$cListNode@PAUcOverlayMessage@@@@V?$cHashTraits@PAX@@@@AAEXH@Z
// FUNCTION: 0x10B2A380 ?Remove@?$cHashTable@PAXPAU?$cListNode@PAUcOverlayMessage@@@@V?$cHashTraits@PAX@@@@QAE_NABQAX@Z
template class cHashTable<void*, cListNode<cOverlayMessage*>*>;

// FUNCTION: 0x10B2A2F0 ?Append@?$cIndexedList@PAUcOverlayMessage@@@@QAEXPAUcOverlayMessage@@@Z
// FUNCTION: 0x10B2A480 ?Remove@?$cIndexedList@PAUcOverlayMessage@@@@QAEPAUcOverlayMessage@@PAU2@@Z
template class cIndexedList<cOverlayMessage*>;

// FUNCTION: 0x10B40620 ?Clear@?$cHashTable@PAXPAU?$cListNode@PAUcOverlayMessage@@@@V?$cHashTraits@PAX@@@@QAEXH@Z
// FUNCTION: 0x10B408D0 ??1?$cHashTable@PAXPAU?$cListNode@PAUcOverlayMessage@@@@V?$cHashTraits@PAX@@@@QAE@XZ

// FUNCTION: 0x10B2A100
void cT3OverlayTextWindow::LoadConfig(const FString& File, const FString& Section)
{
    cTextWindow::LoadConfig(File, Section);
    bool Loaded = Config::Instance()->GetFloat(*Section, "FadeTime", &m_FadeTime, *File);
    m_Elapsed = 0.0f;
    if (!Loaded)
        m_FadeTime = 1.0f;
}

// FUNCTION: 0x10B2A510
void cT3OverlayTextWindow::ShowNextMessage()
{
    m_Elapsed = 0.0f;
    if (m_Messages.m_Count <= 0)
    {
        m_Current.m_Text.Empty();
        SetVisibility(WINVIS_Hidden);
        return;
    }

    cOverlayMessage* Message = m_Messages.GetFirst();
    if (Message)
    {
        SetText(FString(*Message->m_Text));
        m_Current = *Message;
    }
    m_Messages.Remove(Message);
}

// FUNCTION: 0x10B2A750
void cT3OverlayTextWindow::Update(float DeltaTime)
{
    cTextWindow::Update(DeltaTime);

    m_Elapsed += DeltaTime;
    if (m_Elapsed >= m_FadeTime)
        ShowNextMessage();

    cColor Color = GetTextColor();
    Color.A = (BYTE)((m_FadeTime - m_Elapsed) / m_FadeTime * 255.0f);
    SetTextColor(Color);
}
