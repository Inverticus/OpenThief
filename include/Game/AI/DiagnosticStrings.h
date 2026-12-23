#ifndef GAME_AI_DIAGNOSTICSTRINGS_H
#define GAME_AI_DIAGNOSTICSTRINGS_H

#include "Core/Core.h"
#include "Core/CoreClasses.h"
#include "Game/Core/cString.h"

// The text a diagnostic recording is written and read as.

cString IntToString(int Value);                  // two digits, 99 at most
cString GetRecordingFileName();                  // by the date and time
cString FloatToString(float Value);
cString ColorToString(const FColor& Color);      // R,G,B
cString VectorToString(const FVector& Vector);   // X,Y,Z
cString GetLineName();                           // the types a section can have
cString GetTextName();
cString GetVertexName();

float ReadFloat(void* Stream, int Delimiter);
FVector ReadVector3(void* Stream);

#endif // GAME_AI_DIAGNOSTICSTRINGS_H
