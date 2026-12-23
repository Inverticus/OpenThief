#ifndef GAME_ANIMATION_CNOTEKEY_H
#define GAME_ANIMATION_CNOTEKEY_H

#include "Core/Core.h"
#include "Game/Core/cMessageRouter.h"

// The key of MSG_NoteTrack: the note that the animation reached. A text only counts when its flag is set.
class cNoteKey : public cMessageKey
{
public:
    cNoteKey();

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    FString* GetNote() { return m_HasNote ? &m_Note : 0; }
    FString* GetBoneName() { return m_HasBoneName ? &m_BoneName : 0; }

    char Unknown04[0x14];
    FString m_BoneName;                 // 0x18, of a footstep: the foot
    FString m_Note;                     // 0x24, what to do: "useweapon", "footstep"
    FString Unknown30;
    int m_HasBoneName;                  // 0x3C
    int m_HasNote;                      // 0x40
    int m_HasUnknown30;                 // 0x44
};

#endif // GAME_ANIMATION_CNOTEKEY_H
