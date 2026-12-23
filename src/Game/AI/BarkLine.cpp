#include "Game/AI/BarkLine.h"

#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C013A0
BarkLine::BarkLine(const char* Tags) : m_Tags(Tags)
{
}

// FUNCTION: 0x10C018C0
BarkLine::BarkLine(const cString& Tags) : m_Tags(Tags)
{
}

// FUNCTION: 0x10C018E0
BarkLine::BarkLine(const BarkLine& Other) : m_Tags(Other.m_Tags)
{
}

// FUNCTION: 0x10C01FF0
void BarkLine::Serialize(FArchive& Ar)
{
    SerializeString(Ar, m_Tags);
}

// FUNCTION: 0x10C02010
BarkLine& BarkLine::operator+=(const BarkLine& Other)
{
    m_Tags += Other.m_Tags;
    return *this;
}
