#include "Game/Player/LookSpeed.h"

#include "Game/Camera/cT3Camera.h"
#include "Game/Core/cGameSystems.h"

extern float GBaseLookSpeed;            // 0.5 at the start

// FUNCTION: 0x10ABC070
float GetLookSpeed()
{
    return GGameSystems->m_Camera->GetZoomFraction() * 0.5f + GBaseLookSpeed;
}

// FUNCTION: 0x10ABC090
void SetBaseLookSpeed(float Speed)
{
    GBaseLookSpeed = Speed;
}

// FUNCTION: 0x10ABC0A0
float GetBaseLookSpeed()
{
    return GBaseLookSpeed;
}
