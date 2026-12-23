#ifndef GAME_CORE_CLASS_10D3D020_H
#define GAME_CORE_CLASS_10D3D020_H

// A byte stream into memory, as trigger scripts are written to.
class Class_10D3D020
{
public:
    Class_10D3D020();
    Class_10D3D020(void* Data, int Size);   // reads from the bytes
    ~Class_10D3D020();
    int GetSize();
    void* GetData();

    char Unknown00[0x10];
};

#endif // GAME_CORE_CLASS_10D3D020_H
