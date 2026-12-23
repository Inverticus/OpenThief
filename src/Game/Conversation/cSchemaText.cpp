// cSchemaText: a text that is taken from a sound schema's subtitle when it has one.
#include "Game/Conversation/cSchemaText.h"

// FUNCTION: 0x10A80CB0
Class_10A80CB0::~Class_10A80CB0()
{
}

// FUNCTION: 0x10AA8420
cSchemaText::~cSchemaText()
{
    Class_10A036A0* Handle = GetHandle();
    if (Handle->IsValid())
    {
        Handle->m_Owner->Virtual1(Handle);
        Handle->Unknown04 = -1;
        Handle->Unknown08 = -1;
    }
}

// FUNCTION: 0x10AB37C0
const cString& cSchemaText::GetSchemaName() const
{
    return m_SchemaName;
}

// FUNCTION: 0x10AB37D0
cSchemaText::cSchemaText() : m_SchemaOwner(0), Unknown0C(-1), Unknown10(-1), Unknown14(-1)
{
}

// FUNCTION: 0x10AB37F0
void cSchemaText::SetText(const cString& Text)
{
    m_Text = Text;
}

// FUNCTION: 0x10AB3C20
void cSchemaText::SetSchemaName(const cString& Name)
{
    if (IsDifferentText(m_SchemaName, Name))
    {
        m_SchemaName = Name;
        LoadSchema();
    }
}

// FUNCTION: 0x10B34B10
cString cSchemaText::CopySchemaName() const
{
    return m_SchemaName;
}
