#include "Core/Core.h"
#include "Engine/EngineClasses.h"
#include "Game/Animation/cNoteKey.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cNoteTrackCondition.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A93060
cTriggerCondition* cNoteTrackConditionFactory::Create()
{
    return GAME_NEW cNoteTrackCondition;
}

// FUNCTION: 0x10A930F0
void cNoteTrackCondition::StartListening()
{
    cPtrArray<AActor> Actors =
        ((cTriggerLinkParam*)GetParameters()->GetParameter(0))->GetLinkedObjects(GetScript()->GetActor(), 1);
    for (int i = 0; i < Actors.m_Count; i++)
        GMessageRouter->Register(this, MSG_NoteTrack, Actors[i], ANY_KEY);
}

// FUNCTION: 0x10A93240
void cNoteTrackCondition::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    const cString& Note = GetParameters()->GetString(1);
    if (appStricmp(**((cNoteKey*)Key)->GetNote(), *Note) == 0)
        GetScript()->RunIfMet(GetMessage(), GetParameters());
}
