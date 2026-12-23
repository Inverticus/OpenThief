#ifndef GAME_CONVERSATION_CSCHEMATEXT_H
#define GAME_CONVERSATION_CSCHEMATEXT_H

#include "Game/Core/Class_10A036A0.h"
#include "Game/Core/cString.h"

// The two texts of a cSchemaText, destroyed by their own function.
struct Class_10A80CB0
{
    ~Class_10A80CB0();

    cString m_Text;                     // 0x00
    cString m_SchemaName;               // 0x04
};

// A text that is taken from a sound schema's subtitle when it has one.
class cSchemaText : public Class_10A80CB0
{
public:
    cSchemaText();
    ~cSchemaText();

    cString GetText();                  // the schema's subtitle, else m_Text
    void SetText(const cString& Text);
    const cString& GetSchemaName() const;
    cString CopySchemaName() const;
    void SetSchemaName(const cString& Name); // and loads the schema when it changes
    void LoadSchema();

    // The handle on the loaded schema, laid out as a Class_10A036A0 that clears itself.
    Class_10A036A0* GetHandle() { return (Class_10A036A0*)&m_SchemaOwner; }

    Class_10A036A0_Owner* m_SchemaOwner; // 0x08
    int Unknown0C;                      // 0x0C: the handle's id, -1 for none
    int Unknown10;                      // 0x10
    int Unknown14;                      // 0x14
};

#endif // GAME_CONVERSATION_CSCHEMATEXT_H
