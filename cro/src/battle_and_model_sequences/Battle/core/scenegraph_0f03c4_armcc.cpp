#include "../../../scenegraph_initializer.hpp"

extern "C" volatile unsigned initial_member;
extern "C" unsigned initial_table[];

// The loader binds the table anchor four bytes after the initial angle.

extern "C" void battle_initialize_inheritance_fields()
{
    unsigned *table = initial_table;
    float *angle = reinterpret_cast<float *>(table) - 1;
    __schedule_barrier();
    *angle = 0.69813174f;
    table[10] = initial_member;
    table[12] = initial_member;
    table[13] = initial_member;
    table[34] = initial_member;
    table[36] = initial_member;
    table[37] = initial_member;
    table[58] = initial_member;
    table[60] = initial_member;
    table[61] = initial_member;
    table[82] = initial_member;
    table[84] = initial_member;
    table[85] = initial_member;
    initialize_scenegraph_inheritance();
}
