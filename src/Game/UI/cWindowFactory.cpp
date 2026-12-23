#include "Game/UI/cWindowFactory.h"

#include "Game/Core/Memory.h"
#include "Game/UI/cWindow.h"

// FUNCTION: 0x109E5770
cWindow* cWindowFactory::Create(int Type)
{
    EnterMemoryScope();
    cWindow* Window = CreateGameWindow(Type);
    LeaveMemoryScope();
    if (Window)
    {
        Window->SetType(Type);
        return Window;
    }
    EnterMemoryScope();
    Window = CreateToolkitWindow(Type);
    LeaveMemoryScope();
    if (Window)
        Window->SetType(Type);
    return Window;
}
