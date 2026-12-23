#ifndef GAME_CONVERSATION_CCONSPEECHEVENT_H
#define GAME_CONVERSATION_CCONSPEECHEVENT_H

#include "Game/Conversation/cConEvent.h"

// A line that one actor speaks to another.
class cConSpeechEvent : public cConEvent
{
public:
    cConSpeechEvent();
    virtual ~cConSpeechEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version);
    virtual int WriteLines(FILE* File, int Version);

    // Replaces Old by New in its two class names and looks their paths up again.
    void RenameClass(const cString& Old, const cString& New);

    const cString& GetSpeakerPath() const;
    const cString& GetListenerPath() const;
    const cString& GetLine() const;
    const cString& GetSound() const;

    int Unknown08;                      // 0x08
    cString m_SpeakerPath;              // 0x0C: the class path of m_Speaker
    cString m_Speaker;                  // 0x10: the speaker's class name
    int Unknown14;                      // 0x14
    cString m_ListenerPath;             // 0x18: the class path of m_Listener
    cString m_Listener;                 // 0x1C: the listener's class name
    cString m_Line;                     // 0x20: what is said
    cString m_Sound;                    // 0x24: the line's sound
};

#endif // GAME_CONVERSATION_CCONSPEECHEVENT_H
