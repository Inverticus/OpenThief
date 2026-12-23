#include "Game/Triggers/cPlayPropertySoundSchema2DAction.h"

#include "Game/Audio/cSoundHandle.h"
#include "Game/Audio/cSoundSimulator.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cPlayPropertySoundSchemaAction.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerPropertyParam.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A9AB90
cPlayPropertySoundSchema2DAction::cPlayPropertySoundSchema2DAction() throw()
{
}

// FUNCTION: 0x10A9ABA0
int cPlayPropertySoundSchema2DAction::GetKind()
{
    return ACTION_PlayPropertySoundSchema2D;
}

// FUNCTION: 0x10A9C200
int cPlayPropertySoundSchema2DAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                              cTriggerParameters* Parameters)
{
    Class_10A036A0 Schema = GetPropertySoundSchema((cTriggerPropertyParam*)Parameters->GetParameter(0),
                                                   Script->GetActor());
    if (Schema.IsValid())
        GetSoundSimulator()->Play2D(Schema, 0, 0);
    return 1;
}
