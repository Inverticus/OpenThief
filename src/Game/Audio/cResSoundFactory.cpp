#include "Game/Audio/cResSound.h"
#include "Game/Audio/cResSoundFactory.h"
#include "Game/Core/Memory.h"

// FUNCTION: 0x10C61C20
void cResSoundFactory::Destroy(cResource* Resource)
{
    delete Resource;
}

// FUNCTION: 0x10C61D10
cResSoundFactory* CreateResSoundFactory()
{
    return GAME_NEW cResSoundFactory;
}

// FUNCTION: 0x10C624C0
cResSound* cResSoundFactory::Create(const char* Name)
{
    EnterMemoryScope();
    cResSound* Sound = GAME_NEW cResSound(Name);
    LeaveMemoryScope();
    return Sound;
}

// FUNCTION: 0x10C62550
cResSound* cResSoundFactory::CreateWithPath(const char* Name, const char* Path)
{
    if (m_Enabled)
    {
        EnterMemoryScope();
        cResSound* Sound = GAME_NEW cResSound(Name);
        LeaveMemoryScope();
        {
            cString FilePath(Path);
            Sound->SetPath(FilePath);
        }
        return Sound;
    }
    return 0;
}
