#include "Game/Audio/cSoundSimulator.h"
#include "Game/Audio/CadenceManager.h"
#include "Game/Audio/Class_10C5B8F0.h"
#include "Game/Audio/cSoundBufferPool.h"
#include "Game/Audio/cSoundHandle.h"
#include "Game/Core/Memory.h"
#include "Game/Core/TimeManager.h"

extern cSoundSimulator* GSoundSimulator;

// FUNCTION: 0x10C547B0
void cSoundSimulator::DisableSounds(bool All)
{
    GetSoundBufferPool()->FUN_10c41ab0(All);
}

// FUNCTION: 0x10C547D0
void cSoundSimulator::EnableSounds()
{
    GetSoundBufferPool()->FUN_10c41b10();
}

// FUNCTION: 0x10C547E0
void cSoundSimulator::FUN_10c547e0()
{
    GetSoundBufferPool()->FUN_10c41420();
}

// FUNCTION: 0x10C547F0
void cSoundSimulator::FUN_10c547f0(int Value)
{
    GetSoundBufferPool()->FUN_10c41490(Value);
}

// FUNCTION: 0x10C548E0
void cSoundSimulator::SetEar(cRefPtr<cSoundEar> Ear)
{
    m_Ear = Ear;
    if (m_Ear.IsValid())
    {
        FVector* Position = m_Ear->GetPosition();
        GetCadenceManager()->SetPosition(Position);
    }
}

// FUNCTION: 0x10C54970
cRefPtr<cSoundEar> cSoundSimulator::GetEar()
{
    if (m_Ear.IsValid())
        return m_Ear;
    return cRefPtr<cSoundEar>();
}

// FUNCTION: 0x10C549A0
void cSoundSimulator::StopSounds(const Class_10A036A0& Source)
{
    for (int i = 0; i < m_Entries.m_Count; i++)
    {
        cSoundEntry& Entry = m_Entries[i];
        if (Entry.m_SourceId == Source.Unknown04)
            Entry.m_Sound->m_Voice->Stop();
    }
}

inline int GetPlayedFrames(cSoundHandle* Sound, int Frame)
{
    return Sound->m_Voice->GetFramesPlayed(Frame);
}

// FUNCTION: 0x10C549E0
int CompareByTime(cSoundHandle** A, cSoundHandle** B)
{
    cSoundHandle* SoundA = *A;
    cSoundHandle* SoundB = *B;
    int Frame = TimeManager::Instance()->GetFrameCount();
    return GetPlayedFrames(SoundB, Frame) - GetPlayedFrames(SoundA, Frame);
}

// FUNCTION: 0x10C55320
cRefPtr<cSoundHandle> cSoundSimulator::GetFirstSound()
{
    m_Current = m_SourceSounds.begin();
    if (m_Current == m_SourceSounds.end())
        return cRefPtr<cSoundHandle>();
    return m_Current->m_Sound;
}

// FUNCTION: 0x10C55360
cRefPtr<cSoundHandle> cSoundSimulator::GetNextSound()
{
    ++m_Current;
    if (m_Current == m_SourceSounds.end())
        return cRefPtr<cSoundHandle>();
    return m_Current->m_Sound;
}

// FUNCTION: 0x10C556D0
void cSoundSimulator::UnregisterFromSounds()
{
    for (cSourceSoundList::iterator It = m_SourceSounds.begin(); It != m_SourceSounds.end();)
    {
        It->m_Sound->m_Voice->RemoveListener(this);
        It->m_Sound->m_Voice->Stop();
        It = m_SourceSounds.erase(It);
    }
}

// FUNCTION: 0x10C55730
void cSoundSimulator::ForgetSound(cSoundHandle* Sound)
{
    for (cSourceSoundList::iterator It = m_SourceSounds.begin(); It != m_SourceSounds.end();)
    {
        if (It->m_Sound == Sound)
            It = m_SourceSounds.erase(It);
        else
            ++It;
    }
    if (!m_Updating)
    {
        for (cVoiceList::iterator It = m_Voices.begin(); It != m_Voices.end();)
        {
            if (*It == Sound->m_Voice)
                It = m_Voices.erase(It);
            else
                ++It;
        }
    }
}

// FUNCTION: 0x10C562C0
cSoundSimulator* cSoundSimulator::Instance()
{
    if (!GSoundSimulator)
    {
        EnterMemoryScope();
        GSoundSimulator = new cSoundSimulator;
        LeaveMemoryScope();
    }
    return GSoundSimulator;
}

// FUNCTION: 0x10C56C70
void cSoundSimulator::CancelPending(cSoundVoice* Voice)
{
    for (int i = 0; i < m_Pending.m_Count; i++)
    {
        if (m_Pending[i].m_Sound->m_Voice.Get() == Voice)
        {
            if (m_Pending[i].m_Request.Unknown48)
                FUN_10c5c660()->FUN_10c5b8f0(m_Pending[i].m_Request.Unknown44);
            m_Pending.Swap(i, m_Pending.m_Count - 1);
            m_Pending.SetCount(m_Pending.m_Count - 1);
            return;
        }
    }
}
