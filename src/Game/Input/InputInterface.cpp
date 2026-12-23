#include "Core/Core.h"
#include "Game/Input/Class_10E6C484.h"
#include "Game/Input/cInputDevice.h"
#include "Game/Input/cKeyBindings.h"

// FUNCTION: 0x10A18E50
void InputInterface::OnKey(UViewport* Viewport, int Key, int Action, float Amount)
{
    if (!Viewport)
        Viewport = m_Viewport;
    DispatchKey(Viewport, Key, Action, Amount);
}

// FUNCTION: 0x10A18E80
float InputInterface::GetAxis(int Axis)
{
    return m_Axes[Axis];
}

// FUNCTION: 0x10A18F10
void InputInterface::UpdateAxes()
{
    for (int i = 0; i < AXIS_Count; i++)
        cKeyBindingSet::GetCurrent()->GetAxis(i, m_Device, &m_Axes[i]);
}

// FUNCTION: 0x10A18F40
void InputInterface::Update(float DeltaTime)
{
    if (m_Device)
    {
        PollKeys();
        UpdateAxes();
        m_Device->Update(DeltaTime);
        m_DeltaTime = DeltaTime;
    }
}

// FUNCTION: 0x10A18F80
bool InputInterface::IsKeyDown(int Key)
{
    if (!m_Device)
        return false;
    return m_Device->IsKeyDown(Key);
}

// FUNCTION: 0x10A18FA0
bool InputInterface::IsCommandHeld(int Command)
{
    return m_HeldKeys[Command].m_Count > 0;
}

// FUNCTION: 0x10A18FC0
InputInterface* GetInputInterface()
{
    static Class_10E6C484 Input;
    return &Input;
}

// FUNCTION: 0x10A19090
void InputInterface::Init(UViewport* Viewport)
{
    m_Viewport = Viewport;
    CreateDevice();
    m_Device->Init();

    {
        cString Name("Game");
        cKeyBindingSet::Create(Name);
    }
    {
        cString Name("Menu");
        cKeyBindingSet::Create(Name);
    }
    {
        cString Name("Blank");
        cKeyBindingSet::Create(Name);
    }
    {
        cString Name("Game");
        cKeyBindingSet::Load(Name, 0);
    }
    {
        cString Name("Menu");
        cKeyBindingSet::Load(Name, 0);
    }
    {
        cString Name("Blank");
        cKeyBindingSet::Load(Name, 0);
    }
    {
        cString Name("Game");
        cKeyBindingSet::Select(Name);
    }
}

// FUNCTION: 0x10A19330
void InputInterface::RemoveListener(cInputListener* Listener, int Command)
{
    int Index = m_Listeners[Command].FindIndex(Listener);
    if (Index != -1)
        m_Listeners[Command].RemoveAt(Index);
}

// FUNCTION: 0x10A19380
void InputInterface::ForgetListener(cInputListener* Listener)
{
    for (int i = 0; i < COMMAND_Count; i++)
    {
        int Index = m_Listeners[i].FindIndex(Listener);
        if (Index != -1)
            m_Listeners[i].Erase(Index);
    }
}

// FUNCTION: 0x10A19400
void InputInterface::UpdateHeldKeys(int Key, int Action)
{
    int Command = cKeyBindingSet::GetCurrent()->GetCommand(Key);
    if (Command == COMMAND_None)
        return;
    int Index = m_HeldKeys[Command].FindIndex(Key);
    if (Index != -1)
    {
        if (Action == IST_Release)
            m_HeldKeys[Command].RemoveAt(Index);
    }
    else if (Action != IST_Release)
    {
        cIntArray& Keys = m_HeldKeys[Command];
        int Count = Keys.m_Count;
        Keys.SetCount(Count + 1);
        Keys.m_Items[Count] = Key;
    }
}
