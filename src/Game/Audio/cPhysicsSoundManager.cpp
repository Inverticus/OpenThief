#include "Game/Audio/cPhysicsSoundManager.h"

// FUNCTION: 0x10C56EF0
bool cPhysicsSoundManager::IsBelowCutOff(cRefPtr<Class_10C56EF0_Object> Movement)
{
    switch (Movement->Unknown3())
    {
    case 8:
        if (Movement->Unknown16() < m_Settings.m_LoudestRollToCutOff)
            return true;
        break;
    case 2:
        if (Movement->Unknown16() < m_Settings.m_LoudestSlideToCutOff)
            return true;
        break;
    }
    return false;
}

// FUNCTION: 0x10C59EC0
void cPhysicsSoundManager::ForgetSound(cSoundHandle* Sound)
{
    m_Playing.Remove((int)Sound);
}
