#ifndef GAME_TRIGGERS_CTRIGGERLINKPARAM_H
#define GAME_TRIGGERS_CTRIGGERLINKPARAM_H

#include "Core/CoreClasses.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectIterator.h"
#include "Game/Triggers/cTriggerParam.h"

class AActor;

// A link flavor: a kind of link between actors, as the link data classes name them.
class cTriggerLinkParam : public cTriggerParam
{
public:
    cTriggerLinkParam(bool AllowSelf);
    virtual ~cTriggerLinkParam();
    virtual ETriggerParamType GetType() { return kTPT_LinkFlavor; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text);
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid();
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    // Whether Object has links of the flavor, that way. True for MYSELF and PLAYER.
    bool HasLinks(UObject* Object);
    bool GetLinksFrom() const;          // m_LinksFrom
    int GetFlavorId() const;
    // The actors that Actor is linked to by the chosen flavor, or Actor or the player for MYSELF and PLAYER.
    cPtrArray<AActor> GetLinkedObjects(AActor* Actor, int Unknown);
    // The flavor is saved as the name of its link data class.
    cString GetFlavorClassName();
    void SetFlavorClass(cString* Name);

    bool m_AllowSelf;                   // 0x04, offers MYSELF and PLAYER
    bool m_IsMyself;                    // 0x05, MYSELF is chosen
    bool m_IsPlayer;                    // 0x06, PLAYER is chosen
    bool m_LinksFrom;                   // 0x07, the links from the object; else those to it, shown as "~Flavor"
    cString m_Flavor;                   // 0x08, "LinkFlavor" until one is chosen
    int m_FlavorId;                     // 0x0C, the link manager's number of it
    cString m_LinkName;                  // 0x10
};

// Its parameters offer MYSELF and PLAYER unless the option is "NoSelf".
class cTriggerLinkParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

extern cObjectIterator* GTriggerLinkValues; // for FirstValue and NextValue

// The flavor's name: the class name of its link data without "LinkDataObject".
void GetLinkFlavorName(UObject* LinkData, char* Buffer);

#endif // GAME_TRIGGERS_CTRIGGERLINKPARAM_H
