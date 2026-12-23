#include "Core/Core.h"
#include "Engine/EngineClasses.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Input/InputInterface.h"
#include "Game/Input/cKeyBindings.h"

// FUNCTION: 0x10A4DD60
int cKeyBindingSet::GetCommand(int Key)
{
    for (int i = 0; i < m_Overrides.m_Count; i++)
    {
        int Command = m_Overrides[i]->m_Bindings.m_Commands[Key];
        if (Command != COMMAND_None)
            return Command;
    }
    return m_Bindings.m_Commands[Key];
}

// FUNCTION: 0x10A4DEA0
void cKeyBindings::ReleaseKeys(cIntArray* Except)
{
    for (int i = 0; i < IK_Count; i++)
    {
        if (m_Commands[i] != COMMAND_None)
        {
            if (Except->FindIndex(i) == -1)
                GetInputInterface()->OnKey(0, i, IST_Release, 0.0f);
        }
    }
}

// FUNCTION: 0x10A4DF00
int cKeyBindings::GetKey(int Command)
{
    if (Command >= COMMAND_Count || Command < 0)
        return 0;
    if (m_Keys[Command].m_Count == 0)
        return 0;
    for (int i = 0; i < m_Keys[Command].m_Count; i++)
    {
        int Key = m_Keys[Command].m_Items[i];
        if ((Key < 0x88 || Key > 0x8B) && (Key < 0xA4 || Key > 0xB7))
            return m_Keys[Command].m_Items[i];
    }
    return 0;
}

// FUNCTION: 0x10A4E1D0
int cAxisBindingArray::FindOrAdd(const cAxisBinding* Item)
{
    int Count = m_Count;
    for (int i = 0; i < Count; i++)
    {
        cAxisBinding* Other = &m_Items[i];
        if (Item->m_Key == Other->m_Key && Item->m_Scale == Other->m_Scale)
            return i;
    }
    SetCount(Count + 1);
    cAxisBinding* Added = &m_Items[Count];
    Added->m_Key = Item->m_Key;
    Added->m_Scale = Item->m_Scale;
    return Count;
}

// FUNCTION: 0x10A4E230
void cKeyBindings::GetKeyAxes(int Key, cIntArray* Axes)
{
    for (int i = 0; i < AXIS_Count; i++)
    {
        int Count = m_Axes[i].m_Count;
        for (int j = 0; j < Count; j++)
        {
            if (m_Axes[i][j].m_Key == Key)
            {
                int Index = Axes->m_Count;
                Axes->SetCount(Index + 1);
                Axes->m_Items[Index] = i;
            }
        }
    }
}

// FUNCTION: 0x10A4E2A0
void cKeyBindings::GetCommandKeys(int Command, cIntArray* Keys)
{
    for (int i = 0; i < m_Keys[Command].m_Count; i++)
        Keys->AppendUnique(m_Keys[Command].m_Items[i]);
}

// FUNCTION: 0x10A4E630
void cKeyBindings::AddBoundKeys(cIntArray* Keys)
{
    for (int i = 0; i < IK_Count; i++)
    {
        if (m_Commands[i] != COMMAND_None)
        {
            if (Keys->FindIndex(i) == -1)
            {
                int Count = Keys->m_Count;
                Keys->SetCount(Count + 1);
                Keys->m_Items[Count] = i;
            }
            else
            {
                // the lookup for a message about the key that is bound twice; the message is gone
                UObject* Outer = (UObject*)AActor::StaticClass();
                UObjectExtra::StaticFindObject(UEnum::StaticClass(), Outer, "EInputKey");
            }
        }
    }
}

// FUNCTION: 0x10A4EAE0
void cKeyBindingSet::GetCommandKeys(int Command, cIntArray* Keys)
{
    Keys->SetCount(0);
    m_Bindings.GetCommandKeys(Command, Keys);
}

// FUNCTION: 0x10A4EB10
void cKeyBindingSet::GetAxisKeys(int Axis, float Scale, cAxisBindingArray* Keys)
{
    Keys->SetCount(0);
    m_Bindings.GetAxisKeys(Axis, Scale, Keys);
}

// FUNCTION: 0x10A4EB40
void cKeyBindingSet::SetCommand(int Key, int Command, bool First)
{
    m_Bindings.SetCommand(Key, Command, First);
}

// FUNCTION: 0x10A4EB50
void cKeyBindingSet::AddAxisKey(int Key, int Axis, float Scale, bool First)
{
    m_Bindings.AddAxisKey(Key, Axis, Scale, First);
}

// FUNCTION: 0x10A4EB60
void cKeyBindingSet::SetBinding(int Key, const FString& Text)
{
    m_Bindings.SetCommand(Key, COMMAND_None, false);
    m_Bindings.LoadCommand(Key, Text);
    m_Bindings.LoadAxes(Key, Text);
}

// FUNCTION: 0x10A4EFF0
bool cKeyBindingSet::Save(const cString& Name, int Scheme, int Merge)
{
    if (Merge == 0 && !GKeyBindingSetName.IsEmpty() && appStricmp(GKeyBindingSetName.m_Text, *Name) == 0)
        return false;
    if (!Find(Name))
        return false;
    Find(Name)->m_Bindings.Save(Scheme, Merge);
    return true;
}

// FUNCTION: 0x10A4F120
void cKeyBindings::Clear()
{
    Unknown00.SetCount(0);
    for (int i = 0; i < COMMAND_Count; i++)
        m_Keys[i].SetCount(0);
    for (int j = 0; j < IK_Count; j++)
        m_Commands[j] = COMMAND_None;
    for (int k = 0; k < AXIS_Count; k++)
        m_Axes[k].SetCount(0);
}

// FUNCTION: 0x10A4F200
cKeyBindings::cKeyBindings(const cString& Section) : m_Section(Section)
{
    Clear();
}

// FUNCTION: 0x10A4FB00
bool cKeyBindingSet::Load(const cString& Name, int Scheme)
{
    if (!GKeyBindingSetName.IsEmpty() && appStricmp(GKeyBindingSetName.m_Text, *Name) == 0)
        return false;
    if (!Find(Name))
        Create(Name);
    Find(Name)->m_Bindings.Load(Scheme);
    return true;
}

// FUNCTION: 0x10A4FB70
void cKeyBindingSet::Select(const cString& Name)
{
    if (!Name.IsEmpty())
    {
        if (!Find(Name))
        {
            Create(Name);
            Load(Name, 0);
        }
        if (GKeyBindingSetName.GetLength() > 0)
            GetCurrent()->ReleaseKeys();
        if (appStricmp(*GKeyBindingSetName, *Name) != 0)
            GKeyBindingSetName = Name;
    }
}

// FUNCTION: 0x10A243F0 ?SetCount@?$cObjectArray@UcAxisBinding@@@@QAEXH@Z
// FUNCTION: 0x10A24580 ??1?$cObjectArray@UcAxisBinding@@@@QAE@XZ
template class cObjectArray<cAxisBinding>;

// FUNCTION: 0x10A4E9D0 ?SetCount@?$cObjectArray@UClass_10A4E9D0_Item@@@@QAEXH@Z
// FUNCTION: 0x10A4EFB0 ??1?$cObjectArray@UClass_10A4E9D0_Item@@@@QAE@XZ
template class cObjectArray<Class_10A4E9D0_Item>;
