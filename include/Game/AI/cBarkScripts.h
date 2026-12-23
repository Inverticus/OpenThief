#ifndef GAME_AI_CBARKSCRIPTS_H
#define GAME_AI_CBARKSCRIPTS_H

class AActor;
class FArchive;
class cBarkScript;
class cString;

// The one bark script that runs at a time.
class cBarkScripts
{
public:
    cBarkScripts();
    virtual void Serialize(FArchive& Ar);
    ~cBarkScripts();

    bool TrySet(cBarkScript* Script);   // only when no script is running
    void Update();
    void Interrupt();
    void RemoveSpeaker(AActor* Actor);
    void OnSpeechFinished(const cString& Speech);

    cBarkScript* m_Script;              // 0x04
};

#endif // GAME_AI_CBARKSCRIPTS_H
