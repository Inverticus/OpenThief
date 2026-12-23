#include "Core/Core.h"
#include "Engine/EngineClasses.h"
#include "T3Player/T3PlayerClasses.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Input/cForceFeedback.h"
#include "Game/Input/InputInterface.h"
#include "Game/Player/cGarrettLockPickController.h"
#include "Game/UI/cT3LockPickWindowManager.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10B3E210
cLookLimits cGarrettLockPickController::GetLookLimits()
{
    return cLookLimits(0x3F9C, 0x4000, 0x4000, 0x1CCC, 0x1CCC);
}

// FUNCTION: 0x10B3E240
void cGarrettLockPickController::Serialize(FArchive& Ar, AGarrett* Garrett)
{
    cLockPickController::Serialize(Ar, Garrett);
    m_Loaded = true;
}

// FUNCTION: 0x10B3E260
void cGarrettLockPickController::ResetPickState()
{
    Unknown78 = 0;
    Unknown7C = 0;
    m_MouseX = (float)GetInputInterface()->GetMouseX();
    m_MouseY = (float)GetInputInterface()->GetMouseY();
    m_MouseOffsetX = 0.0f;
    m_MouseOffsetY = 0.0f;
    m_HasMouseReading = true;
}

// FUNCTION: 0x10B3E380
void cGarrettLockPickController::Look(AGarrett* Garrett, float Yaw, float Pitch)
{
    if (!GetInputInterface()->IsCommandHeld(COMMAND_Creep))
        GState::Look(Garrett, 0.0f, 0.0f);
    else
        GState::Look(Garrett, Yaw, Pitch);
}

// FUNCTION: 0x10B3EFE0
int cGarrettLockPickController::OnDamaged(AGarrett* Garrett)
{
    Reset();
    return GetState();
}

// FUNCTION: 0x10B3F000
void cGarrettLockPickController::OnExit(AGarrett* Garrett)
{
    GEngineSystems->m_ForceFeedback->Reset();
    DestroyPicks(Garrett);
    FreeArms(Garrett);
    EnableItemSearch(Garrett);
    Garrett->CanUseItems = 1;
    {
        int Value = 0;
        Extra(Garrett->ObjectToLockPick)->SetPropertyValue(PROP_IsBeingPicked, &Value);
    }
    DestroyLockPickWindowManager();
    DropBody(Garrett);
}
