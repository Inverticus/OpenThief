#include "Game/AI/cDiagnosticLine.h"

#include "Game/AI/Class_10A68D20.h"
#include "Game/AI/DiagnosticStrings.h"
#include "Game/Core/FConfigCache.h"

// FUNCTION: 0x10BAD900
cDiagnosticLine::cDiagnosticLine(const FVector& Start, const FVector& End, const FColor& Color)
    : m_Start(Start), m_End(End), m_Color(Color)
{
}

// FUNCTION: 0x10BAD950
void cDiagnosticLine::Draw(Class_10A68D20* Canvas)
{
    FUN_10a68cf0(Canvas, m_Start, m_End, m_Color);
}

// FUNCTION: 0x10BAF9F0
void cDiagnosticLine::Write(FConfigCache* Config, const cString& Filename, const cString& Section)
{
    Config->SetString(*Section, "type", TextOf(GetLineName()), *Filename);
    Config->SetString(*Section, "start", TextOf(VectorToString(m_Start)), *Filename);
    Config->SetString(*Section, "end", TextOf(VectorToString(m_End)), *Filename);
    Config->SetString(*Section, "color", TextOf(ColorToString(m_Color)), *Filename);
}
