#include "Game/Triggers/cPlayPropertySoundSchemaAction.h"

#include "Game/Audio/Class_10E6B490.h"
#include "Game/Audio/cSoundHandle.h"
#include "Game/Audio/cSoundSimulator.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerPropertyParam.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A9AB70
cPlayPropertySoundSchemaAction::cPlayPropertySoundSchemaAction() throw()
{
}

// FUNCTION: 0x10A9AB80
int cPlayPropertySoundSchemaAction::GetKind()
{
    return ACTION_PlayPropertySoundSchema;
}

// FUNCTION: 0x10A9BF20
int cPlayPropertySoundSchemaAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                            cTriggerParameters* Parameters)
{
    Class_10A036A0 Schema = GetPropertySoundSchema((cTriggerPropertyParam*)Parameters->GetParameter(0),
                                                   Script->GetActor());
    if (Schema.IsValid())
        GetSoundSimulator()->Play(GAME_NEW Class_10E6B490(Script->GetActor(), true), Schema, 0, 0);
    return 1;
}
