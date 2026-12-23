#ifndef GAME_CORE_CLASS_10AA5540_H
#define GAME_CORE_CLASS_10AA5540_H

class UClass;

// Walks the objects that a class lists, leaving out default objects unless told otherwise.
class Class_10AA5540
{
public:
    Class_10AA5540(UClass* Class, int Unknown);
    void FUN_10aee6b0();                // to the next object

    UClass* m_Class;                    // 0x00
    int Unknown04;                      // 0x04, 0 to leave out default objects
    int m_Index;                        // 0x08
};

#endif // GAME_CORE_CLASS_10AA5540_H
