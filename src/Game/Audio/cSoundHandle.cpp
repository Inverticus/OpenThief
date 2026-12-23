#include "Game/Audio/cSoundHandle.h"

// FUNCTION: 0x10C54AF0
void cSoundVoice::SetHandle(cSoundHandle* Handle)
{
    m_Handle = Handle;
}

// FUNCTION: 0x10C54B70
cSoundHandle::cSoundHandle() : m_Voice(0)
{
}

// FUNCTION: 0x10C54BB0
void cSoundHandle::SetVoice(cRefPtr<cSoundVoice> Voice)
{
    if (m_Voice.IsValid())
        m_Voice->m_Handle = cRefPtr<cSoundHandle>();
    m_Voice = Voice;
    m_Voice->SetHandle(this);
}

// FUNCTION: 0x10C54C50 ??_GcSoundHandle@@UAEPAXI@Z

// FUNCTION: 0x10C54C70
cSoundHandle::~cSoundHandle()
{
}
