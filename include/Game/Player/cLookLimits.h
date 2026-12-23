#ifndef GAME_PLAYER_CLOOKLIMITS_H
#define GAME_PLAYER_CLOOKLIMITS_H

// How far the player can turn the head away from the body, in Unreal's angles (0x4000 is a right angle).
class cLookLimits
{
public:
    cLookLimits() {}
    cLookLimits(int MaxPitch, int MaxYawRight, int MaxYawLeft, int MaxPitchRight, int MaxPitchLeft)
        : m_MaxPitch(MaxPitch), m_MaxYawRight(MaxYawRight), m_MaxYawLeft(MaxYawLeft), m_MaxPitchRight(MaxPitchRight),
          m_MaxPitchLeft(MaxPitchLeft)
    {
    }

    int m_MaxPitch;                     // 0x00, looking straight ahead
    int m_MaxYawRight;                  // 0x04
    int m_MaxYawLeft;                   // 0x08
    int m_MaxPitchRight;                // 0x0C, with the head turned all the way
    int m_MaxPitchLeft;                 // 0x10
};

cLookLimits* GetDefaultLookLimits();

#endif // GAME_PLAYER_CLOOKLIMITS_H
