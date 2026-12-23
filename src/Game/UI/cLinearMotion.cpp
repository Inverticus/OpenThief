#include "Game/UI/cLinearMotion.h"

#include "Game/Core/CoreExtra.h"

// FUNCTION: 0x10B2C5D0
void cLinearMotion::SetEnd(const FVector& End)
{
    m_Interpolator.m_End = End;
    m_Interpolator.m_Range = Extra(m_Interpolator.m_End).Minus(m_Interpolator.m_Start);
}
