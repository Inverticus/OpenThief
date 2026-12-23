#include "Game/Player/cPlayerAnimTable.h"

// FUNCTION: 0x10B3A470
cPlayerAnim::cPlayerAnim()
    : m_Looping(false), m_Translate(false), m_TweenTime(0.25f), m_Speed(-1.0f), Unknown18(0),
      m_Bone(BONE_None), m_ThirdPersonBone(BONE_None)
{
}
