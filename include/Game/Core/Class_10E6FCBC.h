#ifndef GAME_CORE_CLASS_10E6FCBC_H
#define GAME_CORE_CLASS_10E6FCBC_H

class FArchive;

// A list of actors with a number and a time each. The saved game keeps it.
class Class_10E6FCBC
{
public:
    void Serialize(FArchive& Ar);
};

#endif // GAME_CORE_CLASS_10E6FCBC_H
