#include "Game/Triggers/cSetFogRangeAction.h"

#include "Engine/EngineClasses.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/World/Class_10A0C080.h"

// FUNCTION: 0x10AA2C70
cSetFogRangeAction::cSetFogRangeAction() throw()
{
}

// FUNCTION: 0x10AA2C80
int cSetFogRangeAction::GetKind()
{
    return ACTION_SetFogRange;
}

// FUNCTION: 0x10AA2D30
int cSetFogRangeAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    float Start = Parameters->GetFloat(0);
    float End = Parameters->GetFloat(1);
    float Seconds = Parameters->GetFloat(2);
    APlayerPawn* Pawn = GEngineSystems->m_PlayerPawn;
    if (Pawn)
    {
        ALevelInfo* Level = Pawn->Level;
        if (Level)
        {
            UProperty* StartProperty = FindProperty(ALevelInfo::StaticClass(), "DistanceFogStart");
            UProperty* EndProperty = FindProperty(ALevelInfo::StaticClass(), "DistanceFogEnd");
            FUN_10a0b9e0()->FUN_10a0c080(Level, StartProperty, Start, Seconds, 0);
            FUN_10a0b9e0()->FUN_10a0c080(Level, EndProperty, End, Seconds, 0);
        }
    }
    return 1;
}
