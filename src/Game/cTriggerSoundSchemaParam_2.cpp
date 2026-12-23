// Game/cTriggerSoundSchemaParam_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_10A036A0.h"

class cTriggerSoundSchemaParam
{
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual void CopyFrom(cTriggerSoundSchemaParam* Other);

    Class_10A036A0 m_Schema;
    cString Unknown14;
};

// FUNCTION: 0x10A8B080 ?CopyFrom@cTriggerSoundSchemaParam@@UAEXPAV1@@Z
void cTriggerSoundSchemaParam::CopyFrom(cTriggerSoundSchemaParam* Other)
{
    Unknown14.FUN_1090a590(DAT_10e47660);
    m_Schema.FUN_10a036a0(Other->m_Schema);
}
