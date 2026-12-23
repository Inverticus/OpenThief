#ifndef GAME_UI_WINDOWCONFIG_H
#define GAME_UI_WINDOWCONFIG_H

#include "Core/CoreClasses.h"

// A value that takes several keys of an .ini section: "Pos_" reads Pos_X, Pos_Y and Pos_Z. A part that
// has no key stays as it is.
void LoadConfigVector(FVector& Vector, const FString& Prefix, const FString& File, const FString& Section);     // X, Y, Z
void LoadConfigRotator(FRotator& Rotator, const FString& Prefix, const FString& File, const FString& Section);  // Yaw, Roll, Pitch
void LoadConfigColor(FColor& Color, const FString& Prefix, const FString& File, const FString& Section);        // R, B, G, A
void LoadConfigWidth(float* Width, const FString& File, const FString& Section); // FULLSCREEN: the screen's

#endif // GAME_UI_WINDOWCONFIG_H
