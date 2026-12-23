// Game/APlayerPawn_9.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10AF8020.h"
#include "Game/Class_10B19940.h"

// FsNote from Engine/EngineClasses.h: the members the code above touches, with the
// string members built as FString (the game's constructor calls).
struct FsNote
{
    FName NoteName;                 // 0x0
    FString FriendlyName;           // 0x4
    FString NoteText;               // 0x10 (a Class_10AF8020 element's first 0xC bytes)
    INT Expiration;                 // 0x1C
};

// APlayerPawn from Engine/EngineClasses.h: placeholders for slots 0 to 110, then slot 111.
class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 111);
    virtual void AddNote(const FName& NoteName, const FString& NoteText, const FString& FriendlyName, INT Expiration); // slot 111

    char Pad04[0x21C];
    Class_10B19940 PlayerNotes;     // 0x220
};

// FUNCTION: 0x10A46A90 ?AddNote@APlayerPawn@@UAEXABVFName@@ABVFString@@1H@Z
void APlayerPawn::AddNote(const FName& NoteName, const FString& NoteText, const FString& FriendlyName, INT Expiration)
{
    for (INT i = 0; i < PlayerNotes.Unknown04; i++)
    {
        if (((Class_10AF8020*)&((FsNote*)PlayerNotes.m_Items)[i].NoteText)->FUN_10af8020((int)&NoteText))
        {
            return;
        }
    }
    FsNote Note;
    Note.NoteName = NoteName;
    Note.FriendlyName = FriendlyName;
    Note.NoteText = NoteText;
    Note.Expiration = Expiration;
    INT Index = PlayerNotes.FUN_10af4cc0(0x20, 1);
    ((FsNote*)PlayerNotes.m_Items)[Index] = Note;
}
