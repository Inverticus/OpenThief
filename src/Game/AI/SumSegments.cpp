#include "Game/AI/SumSegments.h"

// FUNCTION: 0x10BD1EF0
float SumSegments(FVector Start, const cArray<FVector>& Points)
{
    if (Points.m_Count == 0)
        return 0.0f;
    float Total = 0.0f;
    for (int i = 0; i < Points.m_Count - 1; i++)
        Total += Distance(Points.m_Items[i], Points.m_Items[i + 1]);
    return Total;
}
