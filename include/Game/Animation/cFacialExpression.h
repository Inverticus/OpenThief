#ifndef GAME_ANIMATION_CFACIALEXPRESSION_H
#define GAME_ANIMATION_CFACIALEXPRESSION_H

#include "Game/Core/FArchive.h"

enum EExpressionState
{
    EXPRESSION_Off = 0,
    EXPRESSION_BlendIn = 1,
    EXPRESSION_Hold = 2,
    EXPRESSION_BlendOut = 3
};

// An expression on the face of a skeletal mesh. A mesh instance blends up to three.
class cFacialExpression
{
public:
    cFacialExpression();

    void BlendOut(float Time);          // at once when Time is not above 0

    int m_Expression;                   // 0x00
    float m_Weight;                     // 0x04
    EExpressionState m_State;           // 0x08
    float m_Alpha;                      // 0x0C, the weight after the blend in, 0 to 1
    float m_BlendInTime;                // 0x10, milliseconds
    float m_Duration;                   // 0x14, milliseconds
    float m_BlendOutStart;              // 0x18, milliseconds
    float m_BlendRate;                  // 0x1C, what the weight changes by
    float Unknown20;                    // 0x20, -1 at first
};

FArchive& operator<<(FArchive& Ar, cFacialExpression& Expression);

#endif // GAME_ANIMATION_CFACIALEXPRESSION_H
