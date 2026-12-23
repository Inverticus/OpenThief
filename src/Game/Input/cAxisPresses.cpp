#include "Game/Input/cAxisPresses.h"

#include "Game/Core/TimeManager.h"

// FUNCTION: 0x10AC9F60
float cAxisPresses::TakePress(int Axis)
{
    for (int i = 0; i < m_Presses.m_Count; i++)
    {
        if (m_Presses[i]->m_Axis == Axis)
        {
            if ((m_Presses[i]->m_MeasureTimeLeft < 0.0f || m_Presses[i]->m_ReleasedTime == 0.0f)
                && m_Presses[i]->m_Strength > m_Presses[i]->m_DeadZone)
            {
                float Strength = (m_Presses[i]->m_Strength - m_Presses[i]->m_DeadZone) / (1.0f - m_Presses[i]->m_DeadZone);
                m_Presses[i]->m_Strength = -1.0f;
                m_Presses[i]->m_Done = true;
                return Strength;
            }
            break;
        }
    }
    return 0.0f;
}

// FUNCTION: 0x10ACA3C0 ??_GcAxisPresses@@UAEPAXI@Z

// FUNCTION: 0x10ACA3E0
void cAxisPresses::Update(float DeltaTime)
{
    DeltaTime += TimeManager::Instance()->GetSkippedTime();
    for (int i = 0; i < m_Presses.m_Count; i++)
        UpdatePress(m_Presses[i], DeltaTime);
}

// FUNCTION: 0x10ACA430
void cAxisPresses::AddAxis(int Axis, float MeasureTime, float DeadZone)
{
    m_Presses.Append(GAME_NEW cAxisPress(Axis, MeasureTime, DeadZone));
}

// FUNCTION: 0x10ACA4A0
cAxisPresses::cAxisPresses()
{
    AddAxis(AXIS_UseItemAnalog, 0.15f, 0.25f);
    AddAxis(AXIS_FrobAnalog, 0.15f, 0.0f);
    AddAxis(AXIS_JumpAnalog, 0.15f, 0.0f);
    AddAxis(AXIS_UseWeapon, 0.15f, 0.25f);
}
