#include "Game/Core/LocalizedFiles.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cPlaySkippableMovieAction.h"
#include "Game/Triggers/cTriggerBoolParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerStringParam.h"
#include "Game/UI/cT3WindowManager.h"

// FUNCTION: 0x10B36370
cPlaySkippableMovieAction::cPlaySkippableMovieAction() throw()
{
}

// FUNCTION: 0x10B36380
int cPlaySkippableMovieAction::GetKind()
{
    return ACTION_PlaySkippableMovie;
}

// FUNCTION: 0x10B37140
int cPlaySkippableMovieAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                       cTriggerParameters* Parameters)
{
    if (GWindowManager)
    {
        cString FileName(((cTriggerStringParam*)Parameters->GetParameter(0))->GetValue());
        bool Skippable = ((cTriggerBoolParam*)Parameters->GetParameter(1))->GetValue() == 1;
        cString Movie = GetLocalizedMovie(FileName);
        GetWindowManager()->PlayMovie(Movie, Skippable, 0, 0);
    }
    return 1;
}
