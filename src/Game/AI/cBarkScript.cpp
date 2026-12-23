// A scripted exchange of speech between pawns, one line after the other.

#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cBarkScript.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/AI/cMotionController.h"
#include "Game/AI/cStateStack.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C08810
void cBarkLine::Serialize(FArchive& Ar)
{
    m_Speech.Serialize(Ar);
    SerializeMotion(Ar, &m_Motion);
    Ar << m_Location;
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Speaker);
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Listener);
}

// FUNCTION: 0x10C088B0
void cBarkScript::SayNextLine()
{
    if (m_Ended)
        return;
    PawnWrapper* Speaker = GetPawnWrapper(m_Lines[0].m_Speaker);
    if (Speaker)
    {
        cStateStack* Stack = Speaker->GetStateStack();
        if (Stack)
            Stack->SayBarkLine(m_Lines.m_Items);
    }
    if (m_Lines.m_Count)
    {
        for (int i = 0; i < m_Speakers.m_Count; i++)
        {
            AActor* Other = m_Speakers[i];
            if (Other && m_Lines[0].m_Speaker != Other)
            {
                PawnWrapper* Wrapper = GetPawnWrapper(Other);
                if (Wrapper)
                {
                    cStateStack* Stack = Wrapper->GetStateStack();
                    if (Stack)
                        Stack->HearBarkLine(m_Lines.m_Items);
                }
            }
        }
        m_Lines[0].m_Started = true;
    }
}

// FUNCTION: 0x10C08940
cBarkLine* cBarkScript::GetCurrentLine()
{
    if (!m_Ended && m_Lines.m_Count > 0)
        return m_Lines.m_Items;
    return 0;
}

// FUNCTION: 0x10C08960
void cBarkScript::Start()
{
    for (int i = 0; i < m_Speakers.m_Count; i++)
    {
        AActor* Speaker = m_Speakers[i];
        if (Speaker)
        {
            PawnWrapper* Wrapper = GetPawnWrapper(Speaker);
            if (Wrapper)
            {
                cStateStack* Stack = Wrapper->GetStateStack();
                if (Stack)
                    Stack->PlayBarkScript(m_Script);
            }
        }
    }
    SayNextLine();
}

// FUNCTION: 0x10C08DE0
void cBarkScript::Interrupt()
{
    m_Ended = true;
    for (int i = 0; i < m_Speakers.m_Count; i++)
    {
        AActor* Speaker = m_Speakers[i];
        if (Speaker)
        {
            PawnWrapper* Wrapper = GetPawnWrapper(Speaker);
            if (Wrapper)
            {
                cStateStack* Stack = Wrapper->GetStateStack();
                if (Stack)
                    Stack->FUN_10b9ca00();
            }
        }
    }
    End();
}

// FUNCTION: 0x10C08E30
void cBarkScript::AddSpeaker(AActor* Speaker)
{
    if (m_Speakers.FindIndex(Speaker) == -1)
        m_Speakers.Append(Speaker);
}

// FUNCTION: 0x10C08ED0
cBarkScript::cBarkScript() : m_Script(0), m_Ended(false)
{
}

// FUNCTION: 0x10C08F00
cBarkScript::~cBarkScript()
{
}

// FUNCTION: 0x10C08FA0
void cBarkScript::Serialize(FArchive& Ar)
{
    Ar.Serialize(&m_Ended, 1);
    int Script = m_Script;
    Ar.Serialize(&Script, 4);
    if (Ar.IsLoading())
        m_Script = Script;
    int LineCount = m_Lines.m_Count;
    Ar.Serialize(&LineCount, 4);
    if (Ar.IsLoading())
        m_Lines.SetCount(LineCount);
    for (int i = 0; i < LineCount; i++)
        m_Lines[i].Serialize(Ar);
    int SpeakerCount = m_Speakers.m_Count;
    Ar.Serialize(&SpeakerCount, 4);
    if (Ar.IsLoading())
        m_Speakers.SetCount(SpeakerCount);
    for (int j = 0; j < SpeakerCount; j++)
        GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Speakers[j]);
}

// FUNCTION: 0x10C09090
void cBarkScript::RemoveSpeaker(AActor* Actor)
{
    for (int i = 0; i < m_Speakers.m_Count; i++)
    {
        if (m_Speakers[i] == Actor)
        {
            m_Speakers[i] = 0;
            End();
            return;
        }
    }
    for (int j = 0; j < m_Lines.m_Count; j++)
    {
        if (m_Lines[j].m_Listener == Actor)
            m_Lines[j].m_Listener = 0;
    }
}

// FUNCTION: 0x10C09200
void cBarkScript::AddLine(AActor* Speaker, const BarkLine& Speech, AActor* Listener, const FVector& Location,
                          int Motion)
{
    cBarkLine Line;
    Line.m_Speech = Speech;
    Line.m_Motion = Motion;
    Line.m_Listener = Listener;
    Line.m_Speaker = Speaker;
    Line.m_Location = Location;
    Line.m_Started = false;
    m_Lines.Append(Line);
    AddSpeaker(Speaker);
}

// FUNCTION: 0x10C089B0 ?SetCount@?$cObjectArray@UcBarkLine@@@@QAEXH@Z
// FUNCTION: 0x10C08B50 ?MoveRange@?$cObjectArray@UcBarkLine@@@@QAEXHHH@Z
// FUNCTION: 0x10C08E90 ??1?$cObjectArray@UcBarkLine@@@@QAE@XZ
// FUNCTION: 0x10C091A0 ?Append@?$cObjectArray@UcBarkLine@@@@QAEHABUcBarkLine@@@Z
template class cObjectArray<cBarkLine>;
