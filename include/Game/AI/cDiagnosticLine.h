#ifndef GAME_AI_CDIAGNOSTICLINE_H
#define GAME_AI_CDIAGNOSTICLINE_H

#include "Core/CoreClasses.h"
#include "Game/AI/cDiagnosticShape.h"

class cDiagnosticLine : public cDiagnosticShape
{
public:
    cDiagnosticLine(const FVector& Start, const FVector& End, const FColor& Color);

    virtual void Draw(Class_10A68D20* Canvas);
    virtual void Write(FConfigCache* Config, const cString& Filename, const cString& Section);

    FVector m_Start;                    // 0x08
    FVector m_End;                      // 0x14
    FColor m_Color;                     // 0x20
};

#endif // GAME_AI_CDIAGNOSTICLINE_H
