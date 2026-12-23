#ifndef GAME_AI_STATE_SEARCHRED_H
#define GAME_AI_STATE_SEARCHRED_H

#include "Game/AI/State_Search.h"

// The search of an AI that is sure of an intruder.
class State_SearchRed : public State_Search
{
public:
    State_SearchRed(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual int ChooseBehavior();
    virtual void Serialize(FArchive& Ar);
    virtual float GetMinDuration();
    virtual void UnknownVirtual71();
    virtual void SetMoveFlags(cMoveParams* Params, const FVector& Target);
    virtual void UpdateMoveSpeed();
    virtual void UnknownVirtual75();
    virtual void UnknownVirtual76();
    virtual void UpdateFacialExpression();
    virtual bool IsOver();
    virtual float GetMaxMoveDistance();
    virtual float GetMaxTravelDistance();
    virtual float GetGridFillDistance();
    virtual float GetGridFillCosine();
    virtual float GetLookDuration();

    bool IsUrgent(Class_10BFF460* Evidence); // it is, or was up to ten seconds ago, worth running to
};

#endif // GAME_AI_STATE_SEARCHRED_H
