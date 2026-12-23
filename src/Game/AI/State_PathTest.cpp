#include "Game/AI/State_PathTest.h"

#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BD7EA0
void State_PathTest::NotifyDeactivated()
{
    UnknownVirtual71();
}

// FUNCTION: 0x10BD7EB0
void State_PathTest::AddSample(float Value)
{
    if (Value > m_MaxSample)
        m_MaxSample = Value;
    m_SampleSum += Value;
    m_SampleCount++;
}

// FUNCTION: 0x10BD7EE0
void State_PathTest::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar << Unknown40;
    Ar << Unknown4C;
    Ar << Unknown58;
    Ar.Serialize(&Unknown64, sizeof(Unknown64));
    Ar.Serialize(&m_MaxSample, sizeof(m_MaxSample));
    Ar.Serialize(&m_SampleSum, sizeof(m_SampleSum));
    Ar.Serialize(&m_SampleCount, sizeof(m_SampleCount));
    Ar.Serialize(&Unknown74, sizeof(Unknown74));
    Ar.Serialize(&Unknown78, sizeof(Unknown78));
    Ar.Serialize(&Unknown7C, sizeof(Unknown7C));
}

// FUNCTION: 0x10BD7F70
void State_PathTest::ProcessEntry(int Index)
{
    if (Index >= 0 && Index < m_Entries.m_Count)
        StartTest(&m_Entries[Index].m_Start, &m_Entries[Index].m_End);
}

// FUNCTION: 0x10BD7FA0
State_PathTest::State_PathTest(cAIBrain* Brain, cAIStateFactory* Factory)
    : State(Brain, Factory), Unknown64(0), m_MaxSample(0.0f), m_SampleSum(0.0f), m_SampleCount(0), Unknown78(0),
      Unknown7C(false)
{
}

// FUNCTION: 0x10BD8440
void State_PathTest::NotifyActivated(bool Resumed)
{
    FUN_10bd8300();
}

// FUNCTION: 0x10BD8450
void State_PathTest::Unknown04()
{
    FUN_10bd8300();
}

// FUNCTION: 0x10BD8460
void State_PathTest::Unknown00()
{
    ++Unknown78;
    FUN_10bd8300();
}
