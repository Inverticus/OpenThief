#ifndef GAME_WORLD_CHIGHLIGHTMGR_H
#define GAME_WORLD_CHIGHLIGHTMGR_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

class AActor;
class cHighlighter;

// The highlighting of actors: passes MSG_Highlighted and MSG_Unhighlighted on to the highlighters.
class cHighlightMgr : public cMessageListener
{
public:
    cHighlightMgr();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cHighlightMgr();

    void FindMaterials();               // of all highlighters
    int FindHighlighter(AActor* Actor); // meant to be the first that has the actor, but takes -1 for a find
    void Refresh(AActor* Actor);
    void Update(float DeltaTime);
    void QueueRefresh(AActor* Actor);

    cPtrArray<cHighlighter> m_Highlighters;     // 0x04
    cPtrArray<AActor> m_ActorsToRefresh;        // 0x10
};

#endif // GAME_WORLD_CHIGHLIGHTMGR_H
