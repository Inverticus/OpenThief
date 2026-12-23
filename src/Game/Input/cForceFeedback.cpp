#include "Core/Core.h"
#include "Game/Input/cForceFeedback.h"
#include "Game/Input/InputInterface.h"

// FUNCTION: 0x10A3C2E0
void cForceFeedback::Reset()
{
    m_Effect = 0;
    m_StepTime = 0.0f;
    m_Step = 0;
    m_Duration = 0.0f;
    GetInputInterface()->SetMotors(0, 0);
}

// FUNCTION: 0x10A3C300
void cForceFeedback::SetEnabled(bool Enabled)
{
    if (!Enabled)
        Reset();
    m_Enabled = Enabled;
}

// Whether SetMotors was called with -1: until changed.
static inline bool IsEndless(const float& Duration)
{
    return *(const int*)&Duration == 0xBF800000;
}

// FUNCTION: 0x10A3C3B0
void cForceFeedback::Resume()
{
    m_Paused = false;
    m_ResumeWithTime = false;
    if (m_Effect)
        GetInputInterface()->SetMotors(m_Effect->m_Steps[m_Step].m_LowMotor, m_Effect->m_Steps[m_Step].m_HighMotor);
    else if (m_Duration > 0.0f || IsEndless(m_Duration))
        GetInputInterface()->SetMotors(m_LowMotor, m_HighMotor);
}

// FUNCTION: 0x10A3C550
void cForceFeedback::Start(cString Effect)
{
    if (!m_Paused && m_Enabled)
    {
        m_StepTime = 0.0f;
        m_Step = 0;
        m_Effects.Find(Effect, &m_Effect);
        if (m_Effect)
            GetInputInterface()->SetMotors(m_Effect->m_Steps[m_Step].m_LowMotor, m_Effect->m_Steps[m_Step].m_HighMotor);
    }
}

// FUNCTION: 0x10A3C600
int cRumbleNameTraits::Compare(const cString& A, const cString& B)
{
    if (CompareText(A, B, true) == 0)
        return 0;
    return CompareText(A, B, true) > 0 ? 1 : -1;
}

// FUNCTION: 0x10A3C640 ?Insert@?$cHashTable@VcString@@PAUcRumbleEffect@@VcRumbleNameTraits@@@@QAEHABVcString@@ABQAUcRumbleEffect@@@Z
// FUNCTION: 0x10A3C7D0 ?Rehash@?$cHashTable@VcString@@PAUcRumbleEffect@@VcRumbleNameTraits@@@@AAEXH@Z
// FUNCTION: 0x10A3C8B0 ?Clear@?$cHashTable@VcString@@PAUcRumbleEffect@@VcRumbleNameTraits@@@@QAEXH@Z
template class cHashTable<cString, cRumbleEffect*, cRumbleNameTraits>;
