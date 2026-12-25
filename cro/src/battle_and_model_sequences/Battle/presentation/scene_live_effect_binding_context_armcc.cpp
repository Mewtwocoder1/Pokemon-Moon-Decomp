#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned cro_address_Battle_059730[];
extern "C" void * cro_address_Battle_059734[];
__global_reg(5) unsigned *count;
__global_reg(6) void * *allocator;

// CRO file offset 0x595cc.
extern "C" void battle_scene_live_effect_binding_context_count()
{
    count=cro_address_Battle_059730;
}

// CRO file offset 0x595d0.
extern "C" void battle_scene_live_effect_binding_context_allocator()
{
    allocator=cro_address_Battle_059734;
}
