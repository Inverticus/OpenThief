#ifndef GAME_AI_CDIAGNOSTICVERTEX_H
#define GAME_AI_CDIAGNOSTICVERTEX_H

#include "Core/CoreClasses.h"
#include "Game/AI/cDiagnosticShape.h"

class cDiagnosticVertex : public cDiagnosticShape
{
public:
    cDiagnosticVertex(const FVector& Location, const FColor& Color, float Size);

    virtual void Draw(Class_10A68D20* Canvas);
    virtual void Write(FConfigCache* Config, const cString& Filename, const cString& Section);

    FVector m_Location;                 // 0x08
    FColor m_Color;                     // 0x14
    float m_Size;                       // 0x18
};

#endif // GAME_AI_CDIAGNOSTICVERTEX_H
