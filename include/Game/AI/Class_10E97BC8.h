#ifndef GAME_AI_CLASS_10E97BC8_H
#define GAME_AI_CLASS_10E97BC8_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

// One entry of Class_10E97BC8: two lists.
struct Class_10C09420
{
    ~Class_10C09420();

    cIntArray Unknown00;
    cIntArray Unknown0C;                // 0x0C
};

// Hears of destroyed actors and the map's start, and owns a list of entries.
class Class_10E97BC8 : public cMessageListener
{
public:
    Class_10E97BC8();
    ~Class_10E97BC8();

    cPtrArray<Class_10C09420> m_Items;  // 0x04
};

void DeleteItems(cPtrArray<Class_10C09420>* Items); // deletes each one and empties the array

#endif // GAME_AI_CLASS_10E97BC8_H
