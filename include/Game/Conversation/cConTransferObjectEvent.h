#ifndef GAME_CONVERSATION_CCONTRANSFEROBJECTEVENT_H
#define GAME_CONVERSATION_CCONTRANSFEROBJECTEVENT_H

#include "Game/Conversation/cConEvent.h"

class UClass;

// Hands objects from one actor to another, or sets a flag along with it.
class cConTransferObjectEvent : public cConEvent
{
public:
    cConTransferObjectEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version) { return 1; }
    virtual int WriteLines(FILE* File, int Version) { return 1; }
    virtual void SerializeObjects(FArchive& Ar);

    UClass* GetObjectClass() const;
    const cString& GetReceiverPath() const;
    int GetFlagValue() const;
    int GetCount() const;
    cString GetFlagName() const;

    cString Unknown08;                  // 0x08: the class path of Unknown0C
    cString Unknown0C;                  // 0x0C: a class name
    cString m_ReceiverPath;             // 0x10: the class path of m_Receiver
    cString m_Receiver;                 // 0x14: the class name of the actor that gets the object
    cString m_ObjectPath;               // 0x18: the class path of m_Object
    cString m_Object;                   // 0x1C: the object's class name
    cString m_FlagName;                 // 0x20
    int m_FlagValue;                    // 0x24
    UClass* m_Class;                    // 0x28: the object's class once it is loaded
    cString Unknown2C;                  // 0x2C
    int m_Count;                        // 0x30: how many are handed over
};

#endif // GAME_CONVERSATION_CCONTRANSFEROBJECTEVENT_H
