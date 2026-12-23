#ifndef GAME_RENDERING_CDEBUGLINES_H
#define GAME_RENDERING_CDEBUGLINES_H

#include "Core/CoreClasses.h"
#include "Game/Core/cArray.h"
#include "Game/Rendering/Class_10E6B5B8.h"

class UViewport;
struct FSceneNode;

struct cDebugLine
{
    FVector m_Start;                    // 0x00
    FVector m_End;                      // 0x0C
    FColor m_Color;                     // 0x18
};

// Lines in the world that are collected for debugging and drawn over the frame.
class cDebugLines : public Class_10E6B5B8
{
public:
    void Draw(UViewport* Viewport, FSceneNode* Node);
    void Clear();

    cArray<cDebugLine> m_Lines;         // 0x1C
};

cDebugLines* GetDebugLines();

// Draws a line between two points of the world over the frame.
void DrawWorldLine(UViewport* Viewport, FSceneNode* Node, const FVector& Start, const FVector& End,
                   const FColor& Color);

#endif // GAME_RENDERING_CDEBUGLINES_H
