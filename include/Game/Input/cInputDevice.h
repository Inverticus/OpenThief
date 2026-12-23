#ifndef GAME_INPUT_CINPUTDEVICE_H
#define GAME_INPUT_CINPUTDEVICE_H

#include "Game/Core/cIntArray.h"
#include "Game/Input/InputKeys.h"

class FVector;

// How much of a stick's push counts for an axis, by the angle between the two in degrees: all of it up to
// the first angle, nothing from the second one on.
struct cAxisSector
{
    cAxisSector(float FullAngle, float NoneAngle, float NegativeFullAngle, float NegativeNoneAngle, int Key)
        : m_FullAngle(FullAngle), m_NoneAngle(NoneAngle), m_NegativeFullAngle(NegativeFullAngle),
          m_NegativeNoneAngle(NegativeNoneAngle), m_Key(Key)
    {
    }

    float m_FullAngle;                  // 0x00
    float m_NoneAngle;                  // 0x04
    float m_NegativeFullAngle;          // 0x08, for the other half of the axis
    float m_NegativeNoneAngle;          // 0x0C
    int m_Key;                          // 0x10, the axis: IK_JoyX, ...

    // The part of the push that counts at Angle, for the half of the axis it is on.
    float GetFalloff(float Angle, bool Negative);
};

// The state of the keys, whatever they are on. Every key has a value from 0 to 1.
class cInputDevice
{
public:
    cInputDevice();
    virtual ~cInputDevice();
    virtual void Init() = 0;
    virtual void Update(float DeltaTime) = 0;
    virtual float GetAnalogValue(int Key) = 0;          // of a stick, or 1 for a button that is down
    virtual bool GetButtonValue(int Key, float* Value) = 0; // false: not a key this device reads itself

    bool IsKeyDown(int Key);
    bool WasKeyDown(int Key);           // at the previous update
    // Sets a key of m_Values or m_PreviousValues: from the device, else by what happened to it.
    void ReadOrDefault(int Key, int Action);
    void ReadPreviousOrDefault(int Key, int Action);
    // How far a stick is pushed, at most 1.
    float ClampedLength2D(float X, float Y);
    float GetAxisFalloff(bool Horizontal, FVector* Direction, int Key);
    float GetStickAxis(FVector* Direction, bool Horizontal, int Key);

    float m_Values[IK_Count];           // 0x04
    float m_PreviousValues[IK_Count];   // 0x400
    cPtrArray<cAxisSector> m_AxisSectors; // 0x7FC
    float m_DeadZone;                   // 0x808, how far a stick moves before it counts
    float m_DeadZoneScale;              // 0x80C, stretches the rest to the full range

private:
    static int ClampKey(int Key) { return Key < 0 ? 0 : Key < IK_Count - 1 ? Key : IK_Count - 1; }
};

#endif // GAME_INPUT_CINPUTDEVICE_H
