#include "Game/Player/cPlayerAnimTable.h"

#include "Game/Core/cGameSystems.h"
#include "Game/Player/GarrettExtra.h"

// FUNCTION: 0x10B3A460
cPlayerAnim* cPlayerAnimTable::GetAnim(int Anim)
{
    return &m_Anims[Anim];
}

// FUNCTION: 0x10B3A4A0
cPlayerAnim::~cPlayerAnim()
{
}

// FUNCTION: 0x10B3A520
cPlayerAnimTable::~cPlayerAnimTable()
{
}

// FUNCTION: 0x10B3A540
const char* cPlayerAnimTable::GetBoneName(int Anim)
{
    AGarrett* Garrett = Cast<AGarrett>(GGameSystems->m_PlayerPawn);
    if (Extra(Garrett)->IsInThirdPerson())
        return GPlayerBoneNames[m_Anims[Anim].m_ThirdPersonBone];
    return GPlayerBoneNames[m_Anims[Anim].m_Bone];
}

// FUNCTION: 0x10B3AB00
cPlayerAnimTable::cPlayerAnimTable()
{
    Load();
}

// FUNCTION: 0x10B3ABF0
cPlayerAnimTable* GetPlayerAnimTable()
{
    static cPlayerAnimTable Table;
    return &Table;
}
