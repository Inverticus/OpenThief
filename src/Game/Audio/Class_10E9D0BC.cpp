#include "Game/Audio/Class_10E9D0BC.h"
#include "Game/Core/Config.h"

// FUNCTION: 0x10C686C0
Class_10E9D0BC::Class_10E9D0BC() : m_DefaultInnerRadius(400.0f), m_DefaultOuterRadius(1600.0f)
{
    Config::Instance()->GetFloat("Cadence", "DefaultInnerRadius", &m_DefaultInnerRadius, 0);
    Config::Instance()->GetFloat("Cadence", "DefaultOuterRadius", &m_DefaultOuterRadius, 0);
}
