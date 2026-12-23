#ifndef GAME_AI_CDIAGNOSTICTEXT_H
#define GAME_AI_CDIAGNOSTICTEXT_H

#include "Core/CoreClasses.h"
#include "Game/AI/cDiagnosticShape.h"

class cDiagnosticText : public cDiagnosticShape
{
public:
    cDiagnosticText(const FVector& Location, const FColor& Color, const cString& Text);

    virtual void Draw(Class_10A68D20* Canvas);
    virtual void Write(FConfigCache* Config, const cString& Filename, const cString& Section);

    FVector m_Location;                 // 0x08
    FColor m_Color;                     // 0x14
    cString m_Text;                     // 0x18
};

#endif // GAME_AI_CDIAGNOSTICTEXT_H
