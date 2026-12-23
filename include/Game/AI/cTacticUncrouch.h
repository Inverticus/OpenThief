#ifndef GAME_AI_CTACTICUNCROUCH_H
#define GAME_AI_CTACTICUNCROUCH_H

#include "Game/AI/cTactic.h"

// Standing up again, to aim.
class cTacticUncrouch : public cTactic
{
public:
    cTacticUncrouch(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat);

    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_CTACTICUNCROUCH_H
