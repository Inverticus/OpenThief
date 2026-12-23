#include "Game/Rendering/cSceneLight.h"

void WrapAngles(FVector* Angles);       // each back into one turn

// FUNCTION: 0x10949060
void cSceneLight::MoveTexture(float DeltaTime)
{
    if (m_HasVelocity)
        m_Offset += m_Velocity * DeltaTime;
    else
    {
        m_Offset.X = 0.0f;
        m_Offset.Y = 0.0f;
        m_Offset.Z = 0.0f;
    }
    m_Offset.Z = 0.0f;
    if (m_HasAngularVelocity)
    {
        m_Angles += m_AngularVelocity * DeltaTime;
        WrapAngles(&m_Angles);
    }
    else
    {
        m_Angles.X = 0.0f;
        m_Angles.Y = 0.0f;
        m_Angles.Z = 0.0f;
    }
}

// FUNCTION: 0x1094C700
float cSceneLight::GetRadius()
{
    return m_Radius;
}

// FUNCTION: 0x1094C710
bool cSceneLight::IsVisible()
{
    if (m_Intensity < 0.01f || (m_Flags & (FLAG_Hidden08 | FLAG_Hidden40)))
        return false;
    float Radius = m_Type != TYPE_Directional ? m_Radius : m_DirectionalRadius;
    if (Radius < 1.0f)
        return false;
    if (m_Color.X < 0.01f && m_Color.Y < 0.01f && m_Color.Z < 0.01f)
        return false;
    return true;
}

// FUNCTION: 0x1094CF80
void cSceneLight::Update(float DeltaTime)
{
    if (!(m_Changes & (CHANGE_Added | CHANGE_Unknown02)))
    {
        if (m_Changes & (CHANGE_Unknown04 | CHANGE_Unknown20))
            m_State |= STATE_VolumeChanged | STATE_ObjectsChanged;
    }
    else
    {
        ReleaseObjects(false);
        UpdateProjection();
        UpdateGridPosition();
        m_State |= STATE_VolumeChanged | STATE_ObjectsChanged;
    }
    if (m_Changes & CHANGE_Texture)
        UpdateProjection();
    m_Changes = 0;
    MoveTexture(DeltaTime);
}

// FUNCTION: 0x1094CFD0
void cSceneLight::AddZone(int Zone)
{
    cIntArray& Zones = m_Zones;
    int Count = Zones.m_Count;
    for (int i = 0; i < Count; i++)
    {
        if (Zones.m_Items[i] == Zone)
            return;
    }
    Zones.SetCount(Count + 1);
    Zones.m_Items[Count] = Zone;
}
