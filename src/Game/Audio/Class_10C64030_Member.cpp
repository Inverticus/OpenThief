#include "Game/Audio/CadenceManager.h"
#include "Game/Audio/Class_10E9CD84.h"

// FUNCTION: 0x10C62A20
Class_10C64030_Member::~Class_10C64030_Member()
{
}

// FUNCTION: 0x10C62A30
void Class_10C64030_Member::FUN_10c62a30(int Value)
{
    Unknown44 = Value;
}

// FUNCTION: 0x10C62A40
void Class_10C64030_Member::Set3D(bool Value)
{
    m_Is3D = Value;
}

// FUNCTION: 0x10C62A50
int Class_10C64030_Member::GetCategoryVolume(int Offset)
{
    return GetCadenceManager()->GetVolume(m_Category) + Offset;
}

// FUNCTION: 0x10C62A80
bool Class_10C64030_Member::IsPaused()
{
    return m_Paused;
}

// FUNCTION: 0x10C62A90
Class_10C64030_Member::Class_10C64030_Member() : m_Position(0.0f, 0.0f, 0.0f)
{
    m_Resource = 0;
    m_Volume = 0;
    m_Pitch = 0;
    m_Pan = 0;
    m_Is3D = false;
    m_Attenuation = 1.0f;
    m_TimeLeft = m_Time = -1.0f;
    m_Paused = false;
    Unknown44 = -1;
    m_InnerRadius = 0.1f;
    m_OuterRadius = 1600.0f;
    m_OutputVolume = 0;
    m_Category = 0;
}

// FUNCTION: 0x10C62B10
Class_10C64030_Member::Class_10C64030_Member(const Class_10C64030_Member& Other) : m_Position(0.0f, 0.0f, 0.0f)
{
    m_Resource = 0;
    m_Volume = 0;
    m_Pitch = 0;
    m_Pan = 0;
    m_Is3D = Other.m_Is3D;
    m_Attenuation = Other.m_Attenuation;
    m_TimeLeft = m_Time = -1.0f;
    m_Paused = false;
    Unknown44 = -1;
    m_InnerRadius = 0.1f;
    m_OuterRadius = 1600.0f;
    m_OutputVolume = 0;
    m_Category = Other.m_Category;
}
