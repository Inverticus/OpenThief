#include "Game/AI/cDiagnosticText.h"

#include "Game/AI/Class_10A68D20.h"

// FUNCTION: 0x10BAEB30
void cDiagnosticText::Draw(Class_10A68D20* Canvas)
{
    FUN_10a68d50(Canvas, *m_Text, m_Location, m_Color, 0);
}

// FUNCTION: 0x10BAFBF0
cDiagnosticText::cDiagnosticText(const FVector& Location, const FColor& Color, const cString& Text)
    : m_Location(Location), m_Color(Color), m_Text(Text)
{
}
