#ifndef GAME_UI_CSETTLEMOTION_H
#define GAME_UI_CSETTLEMOTION_H

#include "Game/Core/Matrix.h"
#include "Game/Core/cInterpolator.h"
#include "Game/Core/cValueMotion.h"

// Lets a window swing about the place where it rests, each time less far, until it stays there.
class cSettleMotion : public cValueMotion<FVector>
{
public:
    virtual FVector GetValue();

    FVector m_RestPosition;                     // 0x0C
    float m_Distance;                           // 0x18, of the next swing
    float m_Decay;                              // 0x1C, multiplies the distance after a swing
    float m_MinDistance;                        // 0x20, it ends when the distance is not above it
    float m_SwingSpeed;                         // 0x24
    char Unknown28[0x10];                       // 0x28
    cInterpolator<FVector> m_Interpolator;      // 0x38
    char Unknown78[0x20];                       // 0x78
};

#endif // GAME_UI_CSETTLEMOTION_H
