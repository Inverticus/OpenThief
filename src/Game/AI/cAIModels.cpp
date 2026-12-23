#include "Game/AI/cAIModels.h"

#include "Game/Core/FArchive.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/LevelExtra.h"

// FUNCTION: 0x10BBD2A0
void cAIPropertyOverride::Serialize(FArchive& Ar)
{
    Ar.Serialize(&m_Property, sizeof(m_Property));

    bool HasFloat = m_Float != 0;
    Ar.Serialize(&HasFloat, sizeof(HasFloat));
    if (HasFloat)
    {
        if (Ar.IsLoading())
            m_Float = GAME_NEW float;
        Ar.Serialize(m_Float, sizeof(*m_Float));
    }

    bool HasBool = m_Bool != 0;
    Ar.Serialize(&HasBool, sizeof(HasBool));
    if (HasBool)
    {
        if (Ar.IsLoading())
            m_Bool = GAME_NEW bool;
        Ar.Serialize(m_Bool, sizeof(*m_Bool));
    }
}

// FUNCTION: 0x10BBD840
bool cAIModels::HasOverride(int Property)
{
    for (int i = 0; i < m_Overrides.m_Count; i++)
    {
        if (m_Overrides[i]->m_Property == Property)
            return true;
    }
    return false;
}

// FUNCTION: 0x10BBD870
bool cAIModels::FindFloatOverride(int Property, float* Value)
{
    for (int i = 0; i < m_Overrides.m_Count; i++)
    {
        cAIPropertyOverride* Override = m_Overrides[i];
        if (Override->m_Property == Property)
        {
            float* Float = Override->m_Float;
            if (!Float)
                return false;
            *Value = *Float;
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10BBD8B0
bool cAIModels::FindBoolOverride(int Property, bool* Value)
{
    for (int i = 0; i < m_Overrides.m_Count; i++)
    {
        cAIPropertyOverride* Override = m_Overrides[i];
        if (Override->m_Property == Property)
        {
            bool* Bool = Override->m_Bool;
            if (!Bool)
                return false;
            *Value = *Bool;
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10BBD9D0
cAIModels::~cAIModels()
{
    DeleteOverrides(&m_Overrides);
    UnregisterModels(this);

    ULevel** LevelPtr = GEngineSystems->m_Level;
    if (LevelPtr)
    {
        ULevel* Level = *LevelPtr;
        if (Level)
        {
            if (m_Sensory)
            {
                Level->DestroyActor(m_Sensory, 0);
                m_Sensory = 0;
            }
            if (m_Behavior)
            {
                Level->DestroyActor(m_Behavior, 0);
                m_Behavior = 0;
            }
            if (m_Movement)
            {
                Level->DestroyActor(m_Movement, 0);
                m_Movement = 0;
            }
            if (m_Combat)
            {
                Level->DestroyActor(m_Combat, 0);
                m_Combat = 0;
            }
            if (m_Faction)
            {
                Level->DestroyActor(m_Faction, 0);
                m_Faction = 0;
            }
        }
    }
}

// FUNCTION: 0x10BBDDE0
void cAIModels::OverrideFloat(int Property, float Value)
{
    int Count = m_Overrides.m_Count;
    for (int i = 0; i < Count; i++)
    {
        cAIPropertyOverride* Override = m_Overrides[i];
        if (Override->m_Property == Property)
        {
            if (Override->m_Float)
                delete Override->m_Float;
            EnterMemoryScope();
            Override->m_Float = GAME_NEW float(Value);
            LeaveMemoryScope();
            return;
        }
    }

    EnterMemoryScope();
    cAIPropertyOverride* Override = GAME_NEW cAIPropertyOverride;
    Override->m_Float = GAME_NEW float(Value);
    LeaveMemoryScope();
    Override->m_Property = Property;
    m_Overrides.Append(Override);
}

// FUNCTION: 0x10BBE020
void cAIModels::RemoveOverride(int Property)
{
    for (int i = 0; i < m_Overrides.m_Count; i++)
    {
        cAIPropertyOverride* Override = m_Overrides[i];
        if (Override->m_Property == Property)
        {
            m_Overrides.EraseSwap(i);
            delete Override;
            return;
        }
    }
}
