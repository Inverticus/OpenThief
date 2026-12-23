#ifndef GAME_PLAYER_CMANTLETABLE_H
#define GAME_PLAYER_CMANTLETABLE_H

#include "Game/Core/cIntArray.h"

class AGarrett;
class USkeletalMeshInstance;

// Where to begin the mantling animation for an edge of a given height: the times at which the animation
// has climbed that far, one list for each view.
class cMantleTable
{
public:
    cMantleTable() {}
    ~cMantleTable();

    void Build(AGarrett* Garrett);
    float GetStartTime(float Height);   // -1 when it is too high
    float GetMaxHeight();

    static float __stdcall GetRootHeight(AGarrett* Garrett, USkeletalMeshInstance* Mesh);

private:
    cIntArray m_FirstPersonTimes;
    float m_FirstPersonMaxHeight;       // 0x0C
    cIntArray m_ThirdPersonTimes;       // 0x10
    float m_ThirdPersonMaxHeight;       // 0x1C
};

cMantleTable* GetMantleTable();

#endif // GAME_PLAYER_CMANTLETABLE_H
