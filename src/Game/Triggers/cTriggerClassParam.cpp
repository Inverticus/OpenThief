#include "Game/Core/CoreExtra.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerClassParam.h"

// FUNCTION: 0x10A89130
void cTriggerClassParam::WriteValue(int Version, void* Stream)
{
    WriteString(Stream, ObjectVirtuals(m_Class)->GetNameString());
}

// FUNCTION: 0x10A891A0
cTriggerParam* cTriggerClassParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    EnterMemoryScope();
    cTriggerParam* Param = GAME_NEW cTriggerClassParam;
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A891F0
cString cTriggerClassParam::GetText()
{
    if (m_Class)
        return ObjectVirtuals(m_Class)->GetNameString();
    return cString("Class");
}

// FUNCTION: 0x10A89230
int cTriggerClassParam::IsAtEnd()
{
    return !GTriggerClassValues->IsValid();
}

// FUNCTION: 0x10A89290
cString cTriggerClassParam::GetCurrentValue()
{
    return ObjectVirtuals(GTriggerClassValues->GetObject())->GetNameString();
}

// FUNCTION: 0x10A89500
// FUNCTION: 0x10A89540 ??_GcTriggerClassParam@@UAEPAXI@Z
cTriggerClassParam::~cTriggerClassParam()
{
    if (GTriggerClassValues)
    {
        delete GTriggerClassValues;
        GTriggerClassValues = 0;
    }
}

// FUNCTION: 0x10A89560
void cTriggerClassParam::NextValue()
{
    GTriggerClassValues->Next();
}
