#ifndef GAME_TRIGGERS_CTRIGGERPROPERTYPARAM_H
#define GAME_TRIGGERS_CTRIGGERPROPERTYPARAM_H

#include "Core/CoreClasses.h"
#include "Game/Core/cObjectIterator.h"
#include "Game/Core/cPropertyTable.h"
#include "Game/Triggers/cTriggerParam.h"

// The kinds of property a property parameter offers (structures are offered for any of them).
enum ETriggerPropertyType
{
    PROPERTY_Bool = 0x01,
    PROPERTY_Int = 0x02,
    PROPERTY_Float = 0x04,
    PROPERTY_Name = 0x08,
    PROPERTY_Class = 0x10,
    PROPERTY_String = 0x20,
    PROPERTY_AnyType = 0xFFFFFFFF
};

bool IsAllowedPropertyType(UObject* Property, unsigned int Types);

// A property, chosen from the properties of the game's classes that the editor shows.
class cTriggerPropertyParam : public cTriggerParam
{
public:
    virtual ~cTriggerPropertyParam();
    virtual ETriggerParamType GetType() { return kTPT_Property; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text);
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid() { return m_PropertyName != NAME_None; }
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);
    // Gives the property to the next property value parameter of the sentence.
    virtual void BindValueParam(cTriggerParameters* Parameters);

    FName GetPropertyName() const { return m_PropertyName; }
    int GetPropertyId() const;
    const cString& GetField() const;    // m_Field
    cPropertyType* GetProperty();       // 0 without one
    // The member m_Field names when the property is a structure, else the property itself.
    cPropertyType* GetFieldProperty();
    cPropertyType* FindField(cString Path, cPropertyType* Property);
    bool IsCurrentOffered();            // the property under the iterator, for FirstValue and NextValue

    FName m_PropertyName;               // 0x04
    int m_PropertyId;                   // 0x08
    cString m_Field;                    // 0x0C, of a property that is a structure: "A.B"
    unsigned int m_AllowedTypes;        // 0x10, ETriggerPropertyType flags
};

// Walks the properties for FirstValue and the rest; shared by all property parameters.
extern cObjectIterator* GTriggerPropertyValues; // 0x10F3A1D8

#endif // GAME_TRIGGERS_CTRIGGERPROPERTYPARAM_H
