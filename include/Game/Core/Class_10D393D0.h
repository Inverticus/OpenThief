#ifndef GAME_CORE_CLASS_10D393D0_H
#define GAME_CORE_CLASS_10D393D0_H

class cString;

extern bool DAT_10ffc854;               // while it is set, what is saved is also recorded

extern bool DAT_10ffc855;               // while it is set, a ragdoll's data is not applied

// A record of saved data under a source file, a line and a name, open while the object lives.
class Class_10D393D0
{
public:
    ~Class_10D393D0();
    void Write(const void* Data, int Size, const char* TypeName);
    void FUN_10d393b0();

    char Unknown00[0xC];
};

Class_10D393D0 FUN_10d39cf0(const char* File, int Line, const char* Text, int A, cString* Name, int B, int C, int D,
                            int E, unsigned int F);

#endif // GAME_CORE_CLASS_10D393D0_H
