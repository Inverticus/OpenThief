#ifndef GAME_AI_AUDIOCONTROLLER_H
#define GAME_AI_AUDIOCONTROLLER_H

#include "Game/AI/cBarkRequest.h"
#include "Game/Core/cIntArray.h"

class AActor;
class AudioController;
class cSoundListener;

// A line that AudioController::Say took: enough to find it again.
class cBarkHandle
{
public:
    cBarkHandle(AudioController* Controller, const cString& Tags);

    const cString& GetTags();

    AudioController* m_Controller;      // 0x00
    cString m_Tags;                     // 0x04
};

// The lines an AI is saying or about to say: the first one is heard, the others wait for it. An AI has
// a second one for the sounds it makes.
class AudioController
{
public:
    AudioController();
    ~AudioController();

    // Speaker says the line that Tags picks, as EBarkFlags allow. The caller owns the handle; it is 0 when
    // the line was refused.
    cBarkHandle* Say(const cString& Tags, AActor* Speaker, float DistanceFalloff, int Priority, int Flags,
        cBarkListener* Listener, const cString& Unknown1C);
    bool IsSpeaking();
    void Stop(int Index);
    void StopAll();
    void RemoveListener(cBarkListener* Listener); // it is going away
    void ForgetSound(cSoundHandle* Sound);  // it is over: the next line starts

    cPtrArray<cBarkRequest> m_Lines;    // 0x00
    cSoundListener* m_SoundListener;    // 0x0C, calls ForgetSound
    cPtrArray<cString> Unknown10;       // 0x10
    cPtrArray<cString> Unknown1C;       // 0x1C
    cPtrArray<cString> Unknown28;       // 0x28
    bool m_LogRequests;                 // 0x34, LogBarkRequests in the ini file

private:
    bool Start(cBarkRequest* Request);  // false when it is not to be said
};

#endif // GAME_AI_AUDIOCONTROLLER_H
