#ifndef GAME_TRIGGERS_CLASS_10A11140_H
#define GAME_TRIGGERS_CLASS_10A11140_H

#include <list>
#include <vector>

// A record of the trigger script links, copied member by member after its containers are made.
class Class_10A11140
{
public:
    Class_10A11140(const Class_10A11140& Other);

    void FUN_10a10d60(const Class_10A11140& Other);

    bool Unknown00;
    std::list<int> Unknown04;
    std::vector<int> Unknown10;
    int Unknown20;
    int Unknown24;
};

#endif // GAME_TRIGGERS_CLASS_10A11140_H
