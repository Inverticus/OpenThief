#include <math.h>

#include "Core/Core.h"
#include "Game/Input/cInputDevice.h"

// FUNCTION: 0x10A88880
float cAxisSector::GetFalloff(float Angle, bool Negative)
{
    if (Negative)
    {
        if (Angle == 180.0f)
            return 0.0f;
        if (Angle <= m_NegativeFullAngle)
            return 1.0f;
        if (Angle > m_NegativeNoneAngle)
            return 0.0f;
        return ((m_NegativeNoneAngle - m_NegativeFullAngle) - (Angle - m_NegativeFullAngle))
               / (m_NegativeNoneAngle - m_NegativeFullAngle);
    }
    else
    {
        if (Angle == 180.0f)
            return 0.0f;
        if (Angle <= m_FullAngle)
            return 1.0f;
        if (Angle > m_NoneAngle)
            return 0.0f;
        return ((m_NoneAngle - m_FullAngle) - (Angle - m_FullAngle)) / (m_NoneAngle - m_FullAngle);
    }
}

// FUNCTION: 0x10A88910
void cInputDevice::ReadOrDefault(int Key, int Action)
{
    float Value = 0.0f;
    if (GetButtonValue(Key, &Value))
    {
        m_Values[Key] = Value;
        return;
    }
    if (Action == IST_Press)
    {
        m_Values[Key] = 1.0f;
        return;
    }
    if (Action == IST_Release)
        m_Values[Key] = 0.0f;
}

// FUNCTION: 0x10A88970
void cInputDevice::ReadPreviousOrDefault(int Key, int Action)
{
    float Value = 0.0f;
    if (GetButtonValue(Key, &Value))
    {
        m_PreviousValues[Key] = Value;
        return;
    }
    if (Action == IST_Press)
    {
        m_PreviousValues[Key] = 1.0f;
        return;
    }
    if (Action == IST_Release)
        m_PreviousValues[Key] = 0.0f;
}

// FUNCTION: 0x10A889E0
float cInputDevice::ClampedLength2D(float X, float Y)
{
    FVector Direction;
    FVector Absolute(fabs(X), fabs(Y), 0.0f);
    Direction = Absolute;
    Direction.Normalize();
    float Length = Absolute.Y * Direction.Y;
    Length += Absolute.X * Direction.X;
    return (Length > 1.0f) ? 1.0f : Length;
}

// FUNCTION: 0x10A88A50
bool cInputDevice::IsKeyDown(int Key)
{
    return m_Values[ClampKey(Key)] > 0.0f;
}

// FUNCTION: 0x10A88A90
bool cInputDevice::WasKeyDown(int Key)
{
    return m_PreviousValues[ClampKey(Key)] > 0.0f;
}

// FUNCTION: 0x10A88D00
float cInputDevice::GetStickAxis(FVector* Direction, bool Horizontal, int Key)
{
    float Length = ClampedLength2D(Direction->X, Direction->Y);
    Direction->Normalize();
    return GetAxisFalloff(Horizontal, Direction, Key) * Length;
}

// FUNCTION: 0x10A88D40
// FUNCTION: 0x10A88E10 ??_GcInputDevice@@UAEPAXI@Z
cInputDevice::~cInputDevice()
{
    while (m_AxisSectors.m_Count > 0)
    {
        cAxisSector* Sector = m_AxisSectors[0];
        m_AxisSectors.Erase(0);
        delete Sector;
    }
}
