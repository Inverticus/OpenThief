#ifndef GAME_AI_CLASS_10A68D20_H
#define GAME_AI_CLASS_10A68D20_H

#include "Core/Core.h"
#include "Core/CoreClasses.h"

// What the diagnostic shapes and probes draw on.
class Class_10A68D20
{
public:
    int Unknown00;
    int Unknown04;
    int Unknown08;
};

void FUN_10a68cf0(Class_10A68D20* Canvas, const FVector& Start, const FVector& End, const FColor& Color); // a line
void FUN_10a68d20(Class_10A68D20* Canvas, const FVector& Location, const FColor& Color, float Size);    // a point
void FUN_10a68d50(Class_10A68D20* Canvas, const char* Text, const FVector& Location, const FColor& Color,
                  int Flags);                                                                            // text

#endif // GAME_AI_CLASS_10A68D20_H
