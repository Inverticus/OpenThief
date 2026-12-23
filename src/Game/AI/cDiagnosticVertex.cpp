#include "Game/AI/cDiagnosticVertex.h"

#include "Game/AI/Class_10A68D20.h"
#include "Game/AI/DiagnosticStrings.h"
#include "Game/Core/FConfigCache.h"

// FUNCTION: 0x10BAD970
cDiagnosticVertex::cDiagnosticVertex(const FVector& Location, const FColor& Color, float Size)
    : m_Location(Location), m_Color(Color), m_Size(Size)
{
}

// FUNCTION: 0x10BAD9B0
void cDiagnosticVertex::Draw(Class_10A68D20* Canvas)
{
    FUN_10a68d20(Canvas, m_Location, m_Color, m_Size);
}

// FUNCTION: 0x10BAFE00
void cDiagnosticVertex::Write(FConfigCache* Config, const cString& Filename, const cString& Section)
{
    Config->SetString(*Section, "type", TextOf(GetVertexName()), *Filename);
    Config->SetString(*Section, "size", TextOf(FloatToString(m_Size)), *Filename);
    Config->SetString(*Section, "color", TextOf(ColorToString(m_Color)), *Filename);
    Config->SetString(*Section, "location", TextOf(VectorToString(m_Location)), *Filename);
}
