#ifndef GAME_TRIGGERS_CPLAYSOUNDSCHEMA2DANDWAITACTION_H
#define GAME_TRIGGERS_CPLAYSOUNDSCHEMA2DANDWAITACTION_H

#include "Game/Audio/cSoundHandle.h"
#include "Game/Audio/cSoundListener.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Triggers/cTriggerAction.h"

class cTriggerSystem;

// "Play sound [SoundSchema] in 2D and delay actions until sound is done." The script waits for the sound,
// and over a saved game for as long as the save takes.
class cPlaySoundSchema2DAndWaitAction : public cTriggerAction, public cSoundListener, public cMessageListener
{
public:
    virtual ~cPlaySoundSchema2DAndWaitAction();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
    virtual void ForgetSound(cSoundHandle* Sound);
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    cTriggerSystem* m_Manager;          // 0x0C, of the script that waits
    cTriggerScriptInstance* m_Script;   // 0x10
    cRefPtr<cSoundHandle> m_Sound;      // 0x14
};

#endif // GAME_TRIGGERS_CPLAYSOUNDSCHEMA2DANDWAITACTION_H
