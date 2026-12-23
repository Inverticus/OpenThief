#ifndef GAME_TRIGGERS_CNOTETRACKCONDITION_H
#define GAME_TRIGGERS_CNOTETRACKCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when an animation of a linked actor reaches the named note.
class cNoteTrackCondition : public cMessageCondition
{
public:
    cNoteTrackCondition(int Message = CONDITION_NoteTrack) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cNoteTrackConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CNOTETRACKCONDITION_H
