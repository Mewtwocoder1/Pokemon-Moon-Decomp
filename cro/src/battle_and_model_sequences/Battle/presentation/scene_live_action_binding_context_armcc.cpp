#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned cro_address_Battle_058558[];
extern "C" void * cro_address_Battle_05855c[];
__global_reg(5) unsigned *count;
__global_reg(6) void * *allocator;

// CRO file offset 0x583f4.
extern "C" void battle_scene_live_action_binding_context_count()
{
    count=cro_address_Battle_058558;
}

// CRO file offset 0x583f8.
extern "C" void battle_scene_live_action_binding_context_allocator()
{
    allocator=cro_address_Battle_05855c;
}
