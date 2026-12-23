#ifndef GAME_TRIGGERS_CTRIGGERDOORSTATEPARAM_H
#define GAME_TRIGGERS_CTRIGGERDOORSTATEPARAM_H

#include "Game/Physics/cDoorBody.h"
#include "Game/Triggers/cTriggerParam.h"

// The [DoorState] of a trigger script's sentence: a cDoorBody::EDoorState, shown by its name.
class cTriggerDoorStateParam : public cTriggerParam
{
public:
    cTriggerDoorStateParam() : m_Value(cDoorBody::DOOR_Closed) {}
    virtual ETriggerParamType GetType() { return kTPT_DoorState; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text);
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid() { return 1; }
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    int GetValue();

    int m_Value;                        // 0x04
};

class cTriggerDoorStateParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

enum { DOORSTATE_Count = 4 };

extern char GDoorStateNames[DOORSTATE_Count][32]; // "DoorState_Open" and so on
extern int GDoorStateValue;             // the cursor over the values

#endif // GAME_TRIGGERS_CTRIGGERDOORSTATEPARAM_H
