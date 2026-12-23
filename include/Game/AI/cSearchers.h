#ifndef GAME_AI_CSEARCHERS_H
#define GAME_AI_CSEARCHERS_H

#include "Game/Core/cIntArray.h"

class AActor;
class FArchive;

// The pawns that are searching, and what the whole search knows: how alarmed they are.
class cSearchers : public cPtrArray<AActor>
{
public:
    cSearchers();

    void Serialize(FArchive& Ar);
    void NotifyActorDeleted(AActor* Actor);
    bool AreAllCalm();                  // false while the evidence of one weighs more than it shrugs off
    float GetHighestAlertLevel();       // of their alert states

    float m_CalmTime;                   // 0x0C, when AreAllCalm last looked
    bool m_Calm;                        // 0x10
    float m_LevelTime;                  // 0x14, when GetHighestAlertLevel last looked
    float m_Level;                      // 0x18
};

#endif // GAME_AI_CSEARCHERS_H
