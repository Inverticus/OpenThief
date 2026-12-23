// Game/SoundSchema_17.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

#include <string>
#include <vector>

class Class_10C66A20_Unknown0C
{
public:
    virtual ~Class_10C66A20_Unknown0C();
    UNKNOWN_VIRTUALS(1, 6);
    virtual const std::string& Virtual7();
};

class SoundSchema
{
public:
    UNKNOWN_VIRTUALS(0, 7);
    virtual void Virtual7();
    UNKNOWN_VIRTUALS(8, 5);
    virtual void RemoveByName(const std::string& Name);

    char Unknown04[4];
    std::vector<Class_10C66A20_Unknown0C*> Unknown0C;
};

// FUNCTION: 0x10C66A20 ?RemoveByName@SoundSchema@@UAEXABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
void SoundSchema::RemoveByName(const std::string& Name)
{
    for (unsigned int i = 0; i < Unknown0C.size(); i++)
    {
        if (Unknown0C[i]->Virtual7() == Name)
        {
            delete Unknown0C[i];
            Unknown0C.erase(Unknown0C.begin() + i);
            return;
        }
    }
}
