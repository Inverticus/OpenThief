#include "Game/Core/CoreExtra.h"

#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerLinkParam.h"

// FUNCTION: 0x10A7EF10
template ULinkDataObject* Cast<ULinkDataObject>(UObject* Src);

// FUNCTION: 0x10A7EF60
cTriggerLinkParam::cTriggerLinkParam(bool AllowSelf)
    : m_AllowSelf(AllowSelf), m_LinksFrom(true), m_Flavor("LinkFlavor")
{
}

// FUNCTION: 0x10A7EFC0
void GetLinkFlavorName(UObject* LinkData, char* Buffer)
{
    if (!LinkData)
    {
        appSprintf(Buffer, "Error");
        return;
    }
    char Name[256];
    appSprintf(Name, *Extra(LinkData->GetClass())->GetNameText());
    const char* Suffix = appStrstr(Name, "LinkDataObject");
    if (!Suffix)
        appSprintf(Buffer, "%s", Name);
    else
        appStrncpy(Buffer, Name, Suffix - Name + 1);
}

// FUNCTION: 0x10A7F220
cTriggerParam* cTriggerLinkParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    cTriggerLinkParam* Param;
    EnterMemoryScope();
    if (IsSameText(Options, cString("NoSelf")))
        Param = GAME_NEW cTriggerLinkParam(false);
    else
        Param = GAME_NEW cTriggerLinkParam(true);
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A7F420
int cTriggerLinkParam::IsValid()
{
    return IsDifferentText(m_Flavor, cString("LinkFlavor"));
}

// FUNCTION: 0x10A7F470
int cTriggerLinkParam::IsAtEnd()
{
    return !GTriggerLinkValues->IsValid();
}

// FUNCTION: 0x10A805C0
void cTriggerLinkParam::WriteValue(int Version, void* Stream)
{
    WriteString(Stream, GetFlavorClassName());
    WriteByte(Stream, m_IsMyself);
    WriteByte(Stream, m_LinksFrom);
    WriteString(Stream, m_LinkName);
    WriteByte(Stream, m_IsPlayer);
}

// FUNCTION: 0x10A80670
bool cTriggerLinkParam::ReadValue(int Version, void* Stream)
{
    GetAllocator()->EnterScope(0, 0);
    cString Text;
    ReadString(Stream, &Text);
    if (Version > 10)
        ReadByte(Stream, &m_IsMyself);
    if (Version > 12)
        ReadByte(Stream, &m_LinksFrom);
    if (Version > 14)
        ReadString(Stream, &m_LinkName);
    if (Version > 15)
        ReadByte(Stream, &m_IsPlayer);
    if (m_IsMyself)
        m_Flavor = "MYSELF";
    else if (m_IsPlayer)
        m_Flavor = "PLAYER";
    else
        SetFlavorClass(&Text);
    GetAllocator()->LeaveScope();
    return true;
}
