#ifndef GAME_WORLD_CLASS_10A48140_H
#define GAME_WORLD_CLASS_10A48140_H

// One point where a line meets something.
struct Class_10A48140_Point
{
    Class_10A48140_Point() : Unknown00(0), Unknown28(0), Unknown2C(-1), Unknown30(-1) {}

    int Unknown00;                      // 0x00
    char Unknown04[0x24];
    int Unknown28;                      // 0x28
    int Unknown2C;                      // 0x2C
    int Unknown30;                      // 0x30
    float m_DistanceSquared;            // 0x34, from where the line starts
};

// Something a line meets: two such points of it.
struct Class_10A48140
{
    Class_10A48140();

    Class_10A48140_Point Unknown00;     // 0x00
    Class_10A48140_Point Unknown38;     // 0x38
};

#endif // GAME_WORLD_CLASS_10A48140_H
