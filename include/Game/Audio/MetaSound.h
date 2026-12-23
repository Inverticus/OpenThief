#ifndef GAME_AUDIO_METASOUND_H
#define GAME_AUDIO_METASOUND_H

#include "Core/VTable.h"
#include "Game/Core/cString.h"

#include <string>

class cResSound;
class SoundSchema;

// One of the alternative sounds of a sound schema.
class MetaSound
{
public:
    virtual ~MetaSound();
    UNKNOWN_VIRTUALS(1, 2);
    virtual cString* GetText(int Language);   // the captions
    virtual cString* GetCurrentText();        // in the language that is set
    UNKNOWN_VIRTUALS(5, 1);
    virtual void SetName(const std::string& Name);
    virtual const std::string& GetName();
    virtual std::string GetFullName();        // the schema's name, a slash and its own

    void SetSound(cResSound* Sound);          // releases the one it had
    bool bind(SoundSchema* Schema);           // takes the schema's id; false if it has no name yet
    const std::string& GetSchemaName();

    cResSound* m_Sound;                       // 0x04
    cString m_Text[6];                        // 0x08, one for each language
    cString Unknown20[6];                     // 0x20
    std::string m_Name;                       // 0x38
    int m_SchemaId;                           // 0x54
    bool Unknown58;                           // 0x58
    bool m_Bound;                             // 0x59
    std::string m_SchemaName;                 // 0x5C, until it is bound
};

#endif // GAME_AUDIO_METASOUND_H
