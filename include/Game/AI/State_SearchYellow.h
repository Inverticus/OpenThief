#ifndef GAME_AI_STATE_SEARCHYELLOW_H
#define GAME_AI_STATE_SEARCHYELLOW_H

#include "Game/AI/State_Search.h"

// The search of a suspicious AI.
class State_SearchYellow : public State_Search
{
public:
    State_SearchYellow(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual int ChooseBehavior();
    virtual void Serialize(FArchive& Ar);
    virtual float GetMinDuration();
    virtual void UnknownVirtual71();
    virtual void UnknownVirtual75();
    virtual void UnknownVirtual76();
    virtual void UpdateFacialExpression();
    virtual bool IsOver();
    virtual float GetMaxMoveDistance();
    virtual float GetMaxTravelDistance();
    virtual float GetGridFillDistance();
    virtual float GetGridFillCosine();
    virtual float GetLookDuration();
};

#endif // GAME_AI_STATE_SEARCHYELLOW_H
