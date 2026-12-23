#include "Game/Audio/MetaSound.h"
#include "Game/Audio/cResSound.h"

extern int GCurrentLanguage;

// FUNCTION: 0x10C62D30
void MetaSound::SetSound(cResSound* Sound)
{
    if (m_Sound)
    {
        m_Sound->Release();
        m_Sound = 0;
    }
    m_Sound = Sound;
}

// FUNCTION: 0x10C62D60
cString* MetaSound::GetCurrentText()
{
    return GetText(GCurrentLanguage);
}

// FUNCTION: 0x10C62D70
cString* MetaSound::GetText(int Language)
{
    if (Language < 0 || Language >= 6)
        Language = 0;
    return &m_Text[Language];
}

// FUNCTION: 0x10C635A0
void MetaSound::SetName(const std::string& Name)
{
    m_Name = Name;
}

// FUNCTION: 0x10C635C0
std::string MetaSound::GetFullName()
{
    return GetSchemaName() + "/" + GetName();
}
