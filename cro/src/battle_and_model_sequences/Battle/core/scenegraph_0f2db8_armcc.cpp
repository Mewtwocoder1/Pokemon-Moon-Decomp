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
    table[42] = initial_member;
    table[49] = initial_member;
    table[50] = initial_member;
    table[51] = initial_member;
    table[60] = initial_member;
    table[69] = initial_member;
    table[78] = initial_member;
    table[87] = initial_member;
    table[94] = initial_member;
    table[95] = initial_member;
    table[96] = initial_member;
    initialize_scenegraph_inheritance();
}
