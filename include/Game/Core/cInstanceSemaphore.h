#ifndef GAME_CORE_CINSTANCESEMAPHORE_H
#define GAME_CORE_CINSTANCESEMAPHORE_H

#define INVALID_HANDLE ((void*)-1)

// Keeps a second copy of the game from starting: the first one holds a system-wide semaphore named
// after the executable. It is closed early when the game restarts itself for the next level.
class cInstanceSemaphore
{
public:
    cInstanceSemaphore(int);
    ~cInstanceSemaphore();

    bool Acquire(const char* Program);  // false when another copy has it
    void Close();

private:
    char m_Name[0x10A];                 // 0x00
    void* m_Semaphore;                  // 0x10C
    bool m_AlreadyExists;               // 0x110
};

#endif // GAME_CORE_CINSTANCESEMAPHORE_H
