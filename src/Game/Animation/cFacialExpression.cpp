#include "Game/Animation/cFacialExpression.h"

// FUNCTION: 0x10A50610
void cFacialExpression::BlendOut(float Time)
{
    if (m_State != EXPRESSION_Off)
    {
        if (Time > 0.0f)
        {
            m_State = EXPRESSION_BlendOut;
            m_BlendRate = m_Weight / Time;
        }
        else
        {
            m_Weight = 0.0f;
            m_State = EXPRESSION_Off;
        }
    }
}

// FUNCTION: 0x10A50750
cFacialExpression::cFacialExpression()
    : m_Expression(0),
      m_Weight(0.0f),
      m_Alpha(0.0f),
      m_BlendInTime(0.0f),
      m_Duration(0.0f),
      m_BlendOutStart(0.0f),
      m_BlendRate(0.0f),
      Unknown20(-1.0f)
{
    m_State = EXPRESSION_Off;
}

// FUNCTION: 0x10A50780
FArchive& operator<<(FArchive& Ar, cFacialExpression& Expression)
{
    int Number = Expression.m_Expression;
    Ar.Serialize(&Number, sizeof(Number));
    if (Ar.IsLoading())
        Expression.m_Expression = Number;
    Ar.Serialize(&Expression.m_Weight, sizeof(float));
    Ar.Serialize(&Expression.m_Alpha, sizeof(float));
    Ar.Serialize(&Expression.m_BlendInTime, sizeof(float));
    Ar.Serialize(&Expression.m_Duration, sizeof(float));
    Ar.Serialize(&Expression.m_BlendOutStart, sizeof(float));
    Ar.Serialize(&Expression.m_BlendRate, sizeof(float));
    Ar.Serialize(&Expression.Unknown20, sizeof(float));
    int State = Expression.m_State;
    Ar.Serialize(&State, sizeof(State));
    if (Ar.IsLoading())
        Expression.m_State = (EExpressionState)State;
    return Ar;
}
