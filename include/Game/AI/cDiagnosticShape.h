#ifndef GAME_AI_CDIAGNOSTICSHAPE_H
#define GAME_AI_CDIAGNOSTICSHAPE_H

#include "Game/Core/cString.h"

class Class_10A68D20;
class FConfigCache;

// One thing a diagnostic recording shows: a line, a point or a text. It is drawn once and deleted, and can be
// written to a recording's file as one section.
class cDiagnosticShape
{
public:
    cDiagnosticShape() : Unknown04(0) {}

    virtual void Draw(Class_10A68D20* Canvas) = 0;
    virtual void Write(FConfigCache* Config, const cString& Filename, const cString& Section) = 0;

    int Unknown04;
};

#endif // GAME_AI_CDIAGNOSTICSHAPE_H
