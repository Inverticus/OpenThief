#ifndef GAME_AI_STRUCT_10BADCE0_H
#define GAME_AI_STRUCT_10BADCE0_H

#include "Core/Core.h"
#include "Core/CoreClasses.h"
#include "Game/AI/Class_10A68D20.h"

// Where the diagnostic lines of an AI's view start, and what they are drawn on.
struct Struct_10BADCE0
{
    FVector m_Origin;                   // 0x00
    FRotator m_Rotation;                // 0x0C
    const FVector* m_Viewer;            // 0x18, a line's label shows only near it
    Class_10A68D20 m_Canvas;            // 0x1C
};

// Draws a line of the given length, and the label a quarter of the way along it when that is near the viewer.
void DrawLabelledLine(Struct_10BADCE0* View, const FRotator& Rotation, float Length, const char* Label,
                      const FColor& Color);
// Two lines, 400 units long, Angle degrees to either side of the view.
void DrawYawLines(Struct_10BADCE0* View, float Angle, const char* Label, const FColor& Color);
void DrawPitchLines(Struct_10BADCE0* View, float Angle, const char* Label, const FColor& Color);

#endif // GAME_AI_STRUCT_10BADCE0_H
