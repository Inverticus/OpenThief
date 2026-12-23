#include "Game/UI/cSettleMotion.h"

// FUNCTION: 0x10B2BE60
FVector cSettleMotion::GetValue()
{
    if (IsFinished())
        return m_RestPosition;
    return m_Interpolator.m_Value;
}
