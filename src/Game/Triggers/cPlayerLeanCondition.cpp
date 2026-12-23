#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Player/EPlayerAnim.h"
#include "Game/Triggers/cPlayerLeanCondition.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10B35020
cTriggerCondition* cPlayerLeanConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cPlayerLeanCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B350C0
// FUNCTION: 0x10B35A00 ??_GcPlayerLeanCondition@@UAEPAXI@Z
cPlayerLeanCondition::~cPlayerLeanCondition()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10B35120
void cPlayerLeanCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_PlayerAnimEnded, GEngineSystems->m_PlayerPawn, ANY_KEY);
}

// The lean is full once its start animation ends.
// FUNCTION: 0x10B35150
void cPlayerLeanCondition::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    int Anim = *(int*)Data;
    if (Anim == ANIM_LeanLeftStart || Anim == ANIM_LeanRightStart || Anim == ANIM_LeanLeftStartCrouching ||
        Anim == ANIM_LeanRightStartCrouching)
        GetScript()->RunIfMet(GetMessage(), GetParameters());
}
