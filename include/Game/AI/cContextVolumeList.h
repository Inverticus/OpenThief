#ifndef GAME_AI_CCONTEXTVOLUMELIST_H
#define GAME_AI_CCONTEXTVOLUMELIST_H

#include "AICore/AICoreClasses.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

// The level's context volumes, which change how AIs behave inside them.
class cContextVolumeList : public cMessageListener
{
public:
    virtual ~cContextVolumeList();

    AAIContextVolume* FindVolumeAt(const FVector& Location); // an enabled one, or 0

    cPtrArray<AAIContextVolume> m_ContextVolumes; // 0x04
};

#endif // GAME_AI_CCONTEXTVOLUMELIST_H
