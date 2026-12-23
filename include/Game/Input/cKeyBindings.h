#ifndef GAME_INPUT_CKEYBINDINGS_H
#define GAME_INPUT_CKEYBINDINGS_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Input/InputActions.h"
#include "Game/Input/InputKeys.h"

class FString;
class cInputDevice;

// A key that moves an axis, and how far.
struct cAxisBinding
{
    cAxisBinding() : m_Key(IK_Count), m_Scale(1.0f) {}

    int m_Key;                          // 0x00
    float m_Scale;                      // 0x04, negative: the other way
};

class cAxisBindingArray : public cObjectArray<cAxisBinding>
{
public:
    int FindOrAdd(const cAxisBinding* Item);
};

// An entry of a list in every section that is only ever emptied.
struct Class_10A4E9D0_Item
{
    int Unknown00;
    cString Unknown04;
};

// One section of key bindings.
class cKeyBindings
{
public:
    cKeyBindings(const cString& Section);
    ~cKeyBindings();

    bool Load(int Scheme);              // from the section named m_Section and the scheme's number
    void Save(int Scheme, int Merge);   // without Merge the section is emptied first
    void Clear();                       // every key unbound
    int GetKey(int Command);            // the first that is not in 0x88-0x8B or 0xA4-0xB7, else 0
    void GetCommandKeys(int Command, cIntArray* Keys);  // adds those not there yet
    void GetKeyAxes(int Key, cIntArray* Axes);          // adds the axes the key moves
    void GetAxisKeys(int Axis, float Scale, cAxisBindingArray* Keys); // those that move it Scale's way
    void SetCommand(int Key, int Command, bool First);  // First: as the command's first key
    void AddAxisKey(int Key, int Axis, float Scale, bool First); // a Scale of 0 counts as 1
    void LoadCommand(int Key, const FString& Text);     // from a line of the .ini file
    void LoadAxes(int Key, const FString& Text);
    void AddBoundKeys(cIntArray* Keys);
    void ReleaseKeys(cIntArray* Except);                // releases every other bound key

    cObjectArray<Class_10A4E9D0_Item> Unknown00; // 0x00
    cIntArray m_Keys[COMMAND_Count];    // 0x0C, by command
    int m_Commands[IK_Count];           // 0x324, by key
    cAxisBindingArray m_Axes[AXIS_Count]; // 0x720
    cString m_Section;                  // 0x7C8
};

// Bindings laid over a set's own.
class cKeyBindingLayer
{
public:
    cKeyBindingLayer(const cString& Name);

    cString m_Name;                     // 0x00
    cKeyBindings m_Bindings;            // 0x04
};

// The bindings of one situation: "Game", "Menu" or "Blank", from [GameInputBindings] and so on.
class cKeyBindingSet
{
public:
    static cKeyBindingSet* GetCurrent();
    static void Create(const cString& Name); // unless it exists
    static bool Load(const cString& Name, int Scheme); // false: it is the current one
    static bool Save(const cString& Name, int Scheme, int Merge); // false: not saved
    static void Select(const cString& Name);
    static cKeyBindingSet* Find(const cString& Name); // null when it was not created

    int GetCommand(int Key);            // COMMAND_None when it is not bound
    bool GetAxis(int Axis, cInputDevice* Device, float* Value);
    void GetCommandKeys(int Command, cIntArray* Keys);
    void GetAxisKeys(int Axis, float Scale, cAxisBindingArray* Keys);
    void SetCommand(int Key, int Command, bool First); // these two in m_Bindings
    void AddAxisKey(int Key, int Axis, float Scale, bool First);
    void SetBinding(int Key, const FString& Text);  // as a line of the .ini file would
    void ReleaseKeys();                 // of every command held through this set
    bool AddOverride(const cString& Name);    // that set's keys are asked first; false: already added
    bool RemoveOverride(const cString& Name); // false: it was not added

    cString m_Name;                     // 0x00
    cPtrArray<cKeyBindingLayer> m_Overrides; // 0x04, asked before m_Bindings
    cIntArray Unknown10;
    cKeyBindings m_Bindings;            // 0x1C
};

extern cString GKeyBindingSetName;      // 0x10F3A0B4, of the current set

#endif // GAME_INPUT_CKEYBINDINGS_H
