// The actions of an AI's trigger scripts that change its states, dispositions, alertness and models.

#include "Game/AI/AAIPawnControllerExtra.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cStateStack.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/AITriggerHelpers.h"
#include "Game/Triggers/cAIAddAlertnessAction.h"
#include "Game/Triggers/cAIBecomeHostileTowardPlayerWithNearbyAlliesAction.h"
#include "Game/Triggers/cAIChangeBehaviorModelAction.h"
#include "Game/Triggers/cAIChangeCombatModelAction.h"
#include "Game/Triggers/cAIChangeFactionModelAction.h"
#include "Game/Triggers/cAIChangeMovementModelAction.h"
#include "Game/Triggers/cAIChangeSensoryModelAction.h"
#include "Game/Triggers/cAIResetAlertnessLimitsAction.h"
#include "Game/Triggers/cAISetFactionDispositionTowardFactionAction.h"
#include "Game/Triggers/cAISetMaximumAlertnessAction.h"
#include "Game/Triggers/cAISetMinimumAlertnessAction.h"
#include "Game/Triggers/cAISetNpcDispositionTowardFactionAction.h"
#include "Game/Triggers/cAISetNpcDispositionTowardPlayerAction.h"
#include "Game/Triggers/cAIStopGuardingAction.h"
#include "Game/Triggers/cTriggerAIModelParam.h"
#include "Game/Triggers/cTriggerFloatParam.h"
#include "Game/Triggers/cTriggerIntParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cTriggerSuperEnumParam.h"

// FUNCTION: 0x10BB0C30
cAIModels* GetScriptModels(cTriggerScriptInstance* Script)
{
    AAIPawnController* Controller = GetScriptController(Script);
    if (Controller && Extra(Controller)->GetParts())
    {
        PawnWrapper* Pawn = Extra(Controller)->GetParts()->m_Pawn;
        if (Pawn)
            return Pawn->GetModels();
    }
    return 0;
}

// FUNCTION: 0x10BB0C60
cStateStack* GetScriptStates(cTriggerScriptInstance* Script)
{
    AAIPawnController* Controller = GetScriptController(Script);
    if (!Controller)
        return 0;
    cAIParts* Parts = Extra(Controller)->GetParts();
    if (!Parts)
        return 0;
    return Parts->m_States;
}

// FUNCTION: 0x10BB0C90
int cAIStopGuardingAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                   cTriggerParameters* Parameters)
{
    cStateStack* States = GetScriptStates(Script);
    if (!States)
        return 0;
    States->StopGuarding();
    return 1;
}

// FUNCTION: 0x10BB0E40
int cAISetFactionDispositionTowardFactionAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (Script && Parameters && Parameters->GetCount() >= 3)
    {
        int Faction = ((cTriggerIntParam*)Parameters->GetParameter(0))->GetValue();
        int Disposition = ((cTriggerSuperEnumParam*)Parameters->GetParameter(1))->GetValue();
        int Property = GetFactionDispositionProperty(((cTriggerIntParam*)Parameters->GetParameter(2))->GetValue());
        if (!GetAllModels())
            return 0;
        cPtrArray<cAIModels>* All = GetAllModels()->FUN_1096a820();
        for (int i = 0; i < All->m_Count; i++)
        {
            cAIModels* Models = (*All)[i];
            if (Models->GetFactionBool(PROP_FactionGUID) == Faction)
                Models->OverrideByte(Property, Disposition);
        }
        return 1;
    }
    return 0;
}

// FUNCTION: 0x10BB0F20
int cAISetNpcDispositionTowardPlayerAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (Script && Script->GetActor() && Parameters && Parameters->GetCount() >= 1)
    {
        int Disposition = ((cTriggerSuperEnumParam*)Parameters->GetParameter(0))->GetValue();
        cAIModels* Models = GetScriptModels(Script);
        if (Models)
        {
            Models->OverrideByte(PROP_DispositionVsPlayer, Disposition);
            return 1;
        }
    }
    return 0;
}

// FUNCTION: 0x10BB0F90
int cAISetNpcDispositionTowardFactionAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (Script && Script->GetActor() && Parameters && Parameters->GetCount() >= 2)
    {
        int Faction = ((cTriggerIntParam*)Parameters->GetParameter(0))->GetValue();
        int Disposition = ((cTriggerSuperEnumParam*)Parameters->GetParameter(1))->GetValue();
        cAIModels* Models = GetScriptModels(Script);
        if (!Models)
            return 0;
        int Property = GetFactionDispositionProperty(Faction);
        Models->OverrideByte(Property, Disposition);
        return 1;
    }
    return 0;
}

// FUNCTION: 0x10BB1020
int cAIBecomeHostileTowardPlayerWithNearbyAlliesAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (Script && Script->GetActor())
    {
        cStateStack* States = GetScriptStates(Script);
        if (States)
        {
            States->GetAIPawn()->BecomeHostileTo(GEngineSystems->m_PlayerPawn, true, true);
            return 1;
        }
    }
    return 0;
}

// FUNCTION: 0x10BB1080
int cAIAddAlertnessAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                   cTriggerParameters* Parameters)
{
    if (Script && Script->GetActor() && Parameters && Parameters->GetCount() >= 1)
    {
        cStateStack* States = GetScriptStates(Script);
        if (States)
        {
            float Amount = ((cTriggerFloatParam*)Parameters->GetParameter(0))->GetValue();
            cEvidenceContainer* Evidence = &States->GetAIBrain()->m_Evidence;
            if (Amount > 0.0f)
                Evidence->AddAlertness(GEngineSystems->m_PlayerPawn, Amount, GEngineSystems->m_PlayerPawn->Location);
            else
                Evidence->ReduceAlertness(-Amount);
            return 1;
        }
    }
    return 0;
}

// FUNCTION: 0x10BB1140
int cAISetMinimumAlertnessAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (Script && Script->GetActor() && Parameters && Parameters->GetCount() >= 1)
    {
        cStateStack* States = GetScriptStates(Script);
        if (States)
        {
            float Level = ((cTriggerFloatParam*)Parameters->GetParameter(0))->GetValue();
            cEvidenceContainer* Evidence = &States->GetAIBrain()->m_Evidence;
            Evidence->SetMinimumAlertness(Level);
            return 1;
        }
    }
    return 0;
}

// FUNCTION: 0x10BB11C0
int cAISetMaximumAlertnessAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (Script && Script->GetActor() && Parameters && Parameters->GetCount() >= 1)
    {
        cStateStack* States = GetScriptStates(Script);
        if (States)
        {
            float Level = ((cTriggerFloatParam*)Parameters->GetParameter(0))->GetValue();
            cEvidenceContainer* Evidence = &States->GetAIBrain()->m_Evidence;
            Evidence->SetMaximumAlertness(Level);
            return 1;
        }
    }
    return 0;
}

// FUNCTION: 0x10BB1240
int cAIResetAlertnessLimitsAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (Script && Script->GetActor())
    {
        cStateStack* States = GetScriptStates(Script);
        if (States)
        {
            cEvidenceContainer* Evidence = &States->GetAIBrain()->m_Evidence;
            Evidence->SetMinimumAlertness(0.0f);
            Evidence->SetMaximumAlertness(0.0f);
            return 1;
        }
    }
    return 0;
}

// FUNCTION: 0x10BB12A0
int cAIChangeSensoryModelAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    cTriggerAIModelParam* Param = (cTriggerAIModelParam*)Parameters->GetParameter(0);
    Param->SetText(Param->GetModelName());
    UClass* Model = Param->m_Model;
    AActor* Actor = Script->GetActor();
    cAIModels* Models = GetScriptModels(Script);
    if (Models)
        Models->ChangeSensoryModel(Model, Actor);
    return 1;
}

// FUNCTION: 0x10BB1370
int cAIChangeCombatModelAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    UClass* Model = ((cTriggerAIModelParam*)Parameters->GetParameter(0))->m_Model;
    AActor* Actor = Script->GetActor();
    cAIModels* Models = GetScriptModels(Script);
    if (Models)
        Models->ChangeCombatModel(Model, Actor);
    return 1;
}

// FUNCTION: 0x10BB13D0
int cAIChangeBehaviorModelAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    UClass* Model = ((cTriggerAIModelParam*)Parameters->GetParameter(0))->m_Model;
    AActor* Actor = Script->GetActor();
    cAIModels* Models = GetScriptModels(Script);
    if (Models)
        Models->ChangeBehaviorModel(Model, Actor);
    return 1;
}

// FUNCTION: 0x10BB1430
int cAIChangeFactionModelAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    UClass* Model = ((cTriggerAIModelParam*)Parameters->GetParameter(0))->m_Model;
    AActor* Actor = Script->GetActor();
    cAIModels* Models = GetScriptModels(Script);
    if (Models)
        Models->ChangeFactionModel(Model, Actor);
    return 1;
}

// FUNCTION: 0x10BB1490
int cAIChangeMovementModelAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    UClass* Model = ((cTriggerAIModelParam*)Parameters->GetParameter(0))->m_Model;
    AActor* Actor = Script->GetActor();
    cAIModels* Models = GetScriptModels(Script);
    if (Models)
        Models->ChangeMovementModel(Model, Actor);
    return 1;
}
