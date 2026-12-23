#include <math.h>

#include "Game/Audio/VolumeCurve.h"

// A base this close to 1 would leave the logarithm next to nothing to divide by.
static const double VolumeCurveExponent = -10.0;
static const double NearOneHigh = 1.04;
static const float NearOneLow = 0.96f;

extern bool GVolumeCurveEnabled;
extern float GVolumeCurveLogBase;
extern float GVolumeCurveFloor;         // the volume the curve turns to 0

// FUNCTION: 0x10C62A70
void SetVolumeCurveEnabled(bool Enabled)
{
    GVolumeCurveEnabled = Enabled;
}

// FUNCTION: 0x10C62B70
float ApplyVolumeCurve(float Volume)
{
    if (!GVolumeCurveEnabled)
        return Volume;
    float Result = Volume;
    if (Volume < 0.0f)
        Result = 0.0f;
    else if (Volume > 1.0f)
        Result = 1.0f;
    Result = log((1.0f - GVolumeCurveFloor) * Result + GVolumeCurveFloor) / GVolumeCurveLogBase * 0.1f + 1.0f;
    if (Result < 0.0f)
        return 0.0f;
    if (Result > 1.0f)
        return 1.0f;
    return Result;
}

// FUNCTION: 0x10C62C10
void SetVolumeCurveBase(float Base)
{
    if (Base <= 0.01f)
        Base = 0.1f;
    else if (Base >= NearOneLow && Base <= NearOneHigh)
        Base = 1.05f;
    GVolumeCurveLogBase = log(Base);
    GVolumeCurveFloor = pow((double)Base, VolumeCurveExponent);
}
