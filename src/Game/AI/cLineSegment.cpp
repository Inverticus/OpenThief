// A line segment, with its slope in the ground plane worked out ahead.

#include <float.h>

#include "Game/AI/AIGeometry.h"
#include "Game/AI/cLineSegment.h"

// FUNCTION: 0x10C05E30
cLineSegment::cLineSegment(const FVector& A, const FVector& B)
{
    // The game's own slips: B.Y for B.X here, and A.X with itself below.
    if (A.X < B.Y)
    {
        m_Start = A;
        m_End = B;
    }
    else if (!(A.X > A.X) && A.Y <= B.Y)
    {
        m_Start = A;
        m_End = B;
    }
    else
    {
        m_Start = B;
        m_End = A;
    }
    float DY = m_End.Y - m_Start.Y;
    m_DeltaY = DY;
    float DX = m_End.X - m_Start.X;
    m_DeltaX = DX;
    if (!IsNearlyEqual(DX, 0.0f, FLT_MAX))
        m_Slope = DY / DX;
    else
        m_Slope = FLT_MAX;
}

// FUNCTION: 0x10C05F10
bool LineCrossesSegment(const cLineSegment* Line, const cLineSegment* Segment, FVector* Crossing,
                        bool Inclusive)
{
    float Cross = Line->m_DeltaX * Segment->m_DeltaY - Line->m_DeltaY * Segment->m_DeltaX;
    if (!IsNearlyEqual(Cross, 0.0f, FLT_MAX))
    {
        float T = ((Line->m_Start.Y - Segment->m_Start.Y) * Line->m_DeltaX
                   - (Line->m_Start.X - Segment->m_Start.X) * Line->m_DeltaY) / Cross;
        if (Crossing)
        {
            Crossing->X = T * Segment->m_DeltaX + Segment->m_Start.X;
            Crossing->Y = T * Segment->m_DeltaY + Segment->m_Start.Y;
            Crossing->Z = (Segment->m_End.Z - Segment->m_Start.Z) * T + Segment->m_Start.Z;
        }
        int Flag = Inclusive ? 1 : 0;
        int Start = IsNearlyEqual(T, 0.0f, FLT_MAX) ? 0 : (T < 0.0f ? -1 : 1);
        if (Start > -Flag)
        {
            int End = IsNearlyEqual(T, 1.0f, FLT_MAX) ? 0 : (T < 1.0f ? -1 : 1);
            if (End < Flag)
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x10C06030
bool SegmentsCross(const cLineSegment* A, const cLineSegment* B, FVector* Crossing, bool Inclusive)
{
    float Cross = A->m_DeltaX * B->m_DeltaY - A->m_DeltaY * B->m_DeltaX;
    if (IsNearlyEqual(Cross, 0.0f, FLT_MAX))
        return false;

    float T = ((A->m_Start.Y - B->m_Start.Y) * B->m_DeltaX - (A->m_Start.X - B->m_Start.X) * B->m_DeltaY)
              * (1.0f / Cross);
    float U = ((A->m_Start.Y - B->m_Start.Y) * A->m_DeltaX - (A->m_Start.X - B->m_Start.X) * A->m_DeltaY)
              * (1.0f / Cross);
    if (Crossing)
    {
        Crossing->X = T * A->m_DeltaX + A->m_Start.X;
        Crossing->Y = T * A->m_DeltaY + A->m_Start.Y;
        Crossing->Z = (A->m_End.Z - A->m_Start.Z) * T + A->m_Start.Z;
    }
    int Flag = Inclusive ? 1 : 0;
    int Start = IsNearlyEqual(T, 0.0f, FLT_MAX) ? 0 : (T < 0.0f ? -1 : 1);
    if (Start > -Flag)
    {
        int End = IsNearlyEqual(T, 1.0f, FLT_MAX) ? 0 : (T < 1.0f ? -1 : 1);
        if (End < Flag && CompareWithTolerance(U, 0.0f, FLT_MAX) > -Flag
            && CompareWithTolerance(U, 1.0f, FLT_MAX) < Flag)
            return true;
    }
    return false;
}
