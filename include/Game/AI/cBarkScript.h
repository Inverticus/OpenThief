#ifndef GAME_AI_CBARKSCRIPT_H
#define GAME_AI_CBARKSCRIPT_H

#include "Game/AI/cBarkLine.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"

class cString;

// A scripted exchange of speech between pawns, one line after the other.
class cBarkScript
{
public:
    cBarkScript();
    virtual void Serialize(FArchive& Ar);
    ~cBarkScript();

    void AddLine(AActor* Speaker, const BarkLine& Speech, AActor* Listener, const FVector& Location, int Motion);
    void AddSpeaker(AActor* Speaker);
    void RemoveSpeaker(AActor* Actor);

    void Start();                       // the speakers begin the script, the first line is said
    void SayNextLine();
    cBarkLine* GetCurrentLine();        // 0 when the script is over
    void OnSpeechFinished(const cString& Speech);
    void Interrupt();
    void End();

    int m_Script;                       // 0x04, the number the pawns' state stacks play
    cObjectArray<cBarkLine> m_Lines;    // 0x08
    cPtrArray<AActor> m_Speakers;       // 0x14
    bool m_Ended;                       // 0x20
};

#endif // GAME_AI_CBARKSCRIPT_H
