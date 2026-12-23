#ifndef GAME_AI_CLINESEGMENT_H
#define GAME_AI_CLINESEGMENT_H

#include "Core/Core.h"

// A line segment, with its slope in the ground plane worked out ahead.
class cLineSegment
{
public:
    cLineSegment(const FVector& A, const FVector& B);

    float m_DeltaX;                     // 0x00  m_End.X - m_Start.X
    float m_DeltaY;                     // 0x04  m_End.Y - m_Start.Y
    float m_Slope;                      // 0x08  m_DeltaY / m_DeltaX
    FVector m_Start;                    // 0x0C
    FVector m_End;                      // 0x18
};

// Where the whole line through Line crosses Segment, seen from above. Inclusive counts the ends.
bool LineCrossesSegment(const cLineSegment* Line, const cLineSegment* Segment, FVector* Crossing,
                        bool Inclusive);
// The same, but only within both segments.
bool SegmentsCross(const cLineSegment* A, const cLineSegment* B, FVector* Crossing, bool Inclusive);
// The line through LineStart and LineEnd against the segment from Start to End, ends counted.
bool LineCrossesSegment(const FVector& LineStart, const FVector& LineEnd, const FVector& Start,
                        const FVector& End, FVector* Crossing);

#endif // GAME_AI_CLINESEGMENT_H
