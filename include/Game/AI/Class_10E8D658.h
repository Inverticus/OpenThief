#ifndef GAME_AI_CLASS_10E8D658_H
#define GAME_AI_CLASS_10E8D658_H

#include "Game/AI/Class_10C15EF0.h"
#include "Game/AI/Class_10E98C84.h"

// One of the two node lists of the path finder.
class Class_10E8D658
{
public:
    Class_10E8D658();
    virtual ~Class_10E8D658();

    void Init();                        // empties it

    Class_10C15EF0 Unknown04;           // 0x0004
    Class_10E98C84 Unknown4014;         // 0x4014
};

#endif // GAME_AI_CLASS_10E8D658_H
