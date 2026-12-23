#ifndef GAME_RENDERING_CDIAGNOSTIC_H
#define GAME_RENDERING_CDIAGNOSTIC_H

#include "Game/Core/cRefPtr.h"
#include "Game/Core/cString.h"

// Something for the developers that cRenderer draws over the scene. The console command "diag" adds one.
class cDiagnostic : public cRefCounted
{
public:
    virtual void Draw() = 0;
    virtual cString GetDescription() = 0; // for the list of those that are on
    virtual cString GetTypeName() = 0;
};

#endif // GAME_RENDERING_CDIAGNOSTIC_H
