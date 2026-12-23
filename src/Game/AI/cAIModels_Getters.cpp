#include "Game/AI/cAIModels.h"

#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BBDAD0
float cAIModels::GetSensoryFloat(int Property)
{
    float Value = 0.0f;
    if (FindFloatOverride(Property, &Value) != true)
        m_Sensory->GetPropertyValue(Property, (int*)&Value);
    return Value;
}

// FUNCTION: 0x10BBDB40
float cAIModels::GetBehaviorFloat(int Property)
{
    float Value = 0.0f;
    if (FindFloatOverride(Property, &Value) != true)
        m_Behavior->GetPropertyValue(Property, (int*)&Value);
    return Value;
}

// FUNCTION: 0x10BBDB80
bool cAIModels::GetBehaviorBool(int Property)
{
    bool Value = false;
    if (FindBoolOverride(Property, &Value) != true)
        Extra(m_Behavior)->GetByteProperty(Property, (unsigned char*)&Value);
    return Value;
}

// FUNCTION: 0x10BBDBC0
float cAIModels::GetMovementFloat(int Property)
{
    float Value = 0.0f;
    if (FindFloatOverride(Property, &Value) != true)
        m_Movement->GetPropertyValue(Property, (int*)&Value);
    return Value;
}

// FUNCTION: 0x10BBDC30
bool cAIModels::GetMovementBool(int Property)
{
    bool Value = false;
    if (FindBoolOverride(Property, &Value) != true)
        Extra(m_Movement)->GetByteProperty(Property, (unsigned char*)&Value);
    return Value;
}

// FUNCTION: 0x10BBDC80
float cAIModels::GetCombatFloat(int Property)
{
    float Value = 0.0f;
    if (FindFloatOverride(Property, &Value) != true)
        m_Combat->GetPropertyValue(Property, (int*)&Value);
    return Value;
}

// FUNCTION: 0x10BBDCC0
bool cAIModels::GetFactionBool(int Property)
{
    bool Value = false;
    if (FindBoolOverride(Property, &Value) != true)
        Extra(m_Faction)->GetByteProperty(Property, (unsigned char*)&Value);
    return Value;
}
