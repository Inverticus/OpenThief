#ifndef GAME_AI_MOVECOMMAND_H
#define GAME_AI_MOVECOMMAND_H

#include "Core/Core.h"
#include "Game/AI/cMoveParams.h"
#include "Game/Core/cString.h"

class cMotionController;
class cPositionList;
class FArchive;
class PawnWrapper;
class State;

// One order to a motion controller: walk to a point, turn, follow somebody, play an animation.
class MoveCommand
{
public:
    MoveCommand(cMotionController* Controller, const cMoveParams& Params, State* Owner);

    virtual bool IsFinished() = 0;
    virtual cString GetDescription() = 0;
    virtual ~MoveCommand();
    virtual bool GetCurrentPoint(FVector& Point); // of the path; false without one
    virtual void Update();
    virtual int GetMotion();            // the one that the parameters' flags ask for
    virtual void Virtual6();
    virtual void Virtual7(int, int);    // slots 7 and 8 are told what the pawn has finished
    virtual void Virtual8(int, int);
    virtual int Virtual9();             // the kind of order
    virtual void Serialize(FArchive& Ar);

    PawnWrapper* GetPawnWrapper();
    cMoveParams& GetParams();
    State* GetOwner();
    void Finish();                      // drops the path
    void RemoveKey(UClass* KeyClass);   // the pawn no longer carries it

    cMotionController* m_Controller;    // 0x04
    cMoveParams m_Params;               // 0x08
    int Unknown3C;
    State* m_Owner;                     // 0x40, the state that gave the order, or 0
    bool m_Active;                      // 0x44
    bool m_Finished;                    // 0x45
    cPositionList* m_Path;              // 0x48
};

#endif // GAME_AI_MOVECOMMAND_H
