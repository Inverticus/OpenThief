#ifndef GAME_TRIGGERS_CTRIGGERPARAM_H
#define GAME_TRIGGERS_CTRIGGERPARAM_H

#include "Game/Core/cString.h"

class cTriggerParameters;
class cTriggerSystem;

// What a parameter of a trigger script holds. The editor shows these names.
enum ETriggerParamType
{
    kTPT_Int,
    kTPT_Float,
    kTPT_String,
    kTPT_Logic,
    kTPT_Class,
    kTPT_LinkFlavor,
    kTPT_Bool,
    kTPT_Byte,
    kTPT_Name,
    kTPT_Array,
    kTPT_Property,
    kTPT_PropertyValue,
    kTPT_RelationType,
    kTPT_StimulusType,
    kTPT_BodyLocation,
    kTPT_HealthState,
    kTPT_AI_ContextVolumeType,
    kTPT_AI_AISensoryModelProperty,
    kTPT_AI_AIBehaviorModelProperty,
    kTPT_AI_AICombatModelProperty,
    kTPT_AI_AIMovementModelProperty,
    kTPT_AI_AIFactionModelProperty,
    kTPT_AISensoryModel,
    kTPT_AICombatModel,
    kTPT_AIMovementModel,
    kTPT_AIFactionModel,
    kTPT_AIBehaviorModel,
    kTPT_SoundSchema,
    kTPT_AlarmState,
    kTPT_BoolProperty,
    kTPT_DoorState,
    kTPT_Flag,
    kTPT_ByteEnum,
    kTPT_SuperEnum,
    kTPT_GlobalInt,
    kTPT_Operator,
    kTPT_T3_InventoryClassParam
};

// An ETriggerParamType's name, as saved with a value.
struct cTriggerParamTypeName
{
    char m_Text[64];
};

extern const cTriggerParamTypeName GTriggerParamTypeNames[];

// How a condition compares two parameters.
enum ETriggerRelation
{
    RELATION_Equal = 1,
    RELATION_Less,
    RELATION_LessOrEqual,
    RELATION_Greater,
    RELATION_GreaterOrEqual,
    RELATION_NotEqual
};

// One blank of a trigger script's sentence, as in "Set flag [Flag] to [Bool]". The editor lists the
// values it offers with FirstValue, then NextValue until IsAtEnd.
class cTriggerParam
{
public:
    virtual ~cTriggerParam() {}
    virtual ETriggerParamType GetType() = 0;
    virtual int IsRelated(int Relation, cTriggerParam* Other) = 0;  // an ETriggerRelation
    virtual cString GetText() = 0;                                  // the value, or what to choose
    virtual int SetText(const cString& Text) = 0;                   // 0 when there is no such value
    virtual void FirstValue() = 0;
    virtual void NextValue() = 0;
    virtual int IsAtEnd() = 0;
    virtual cString GetCurrentValue() = 0;                          // of the list
    virtual int IsValid() = 0;                                      // a value is set
    virtual void WriteValue(int Version, void* Stream) = 0;
    virtual bool ReadValue(int Version, void* Stream) = 0;
    virtual void CopyFrom(const cTriggerParam* Other) = 0;          // of the same type
    // Lets a parameter give its choice to a later one of the same sentence.
    virtual void BindValueParam(cTriggerParameters* Parameters) {}
};

// Makes parameters of one type: the trigger manager keeps one for each.
class cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options) = 0;
};

#endif // GAME_TRIGGERS_CTRIGGERPARAM_H
