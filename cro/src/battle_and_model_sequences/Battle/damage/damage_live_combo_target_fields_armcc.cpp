#include "../../../leaf_fields.hpp"
using cro::field;
struct ComboArgs { void *state; unsigned first,second,mode; };
__global_reg(2) unsigned char *state;
__global_reg(5) unsigned char *other;
__global_reg(1) unsigned clear;
__global_reg(8) unsigned index;

// CRO file offset 0x24c9c.
extern "C" __value_in_regs ComboArgs battle_damage_live_combo_target_fields_count(void *view,unsigned first)
{
    ComboArgs args={view,first,state[3644],0}; return args;
}

// CRO file offset 0x24dd4.
extern "C" void battle_damage_live_combo_target_fields_clear(unsigned *slots)
{
    slots[index]=clear;
}

// CRO file offset 0x24e14.
extern "C" __value_in_regs ComboArgs battle_damage_live_combo_target_fields_other_count(void *view,unsigned first,unsigned second)
{
    ComboArgs args={view,first,second,other[3644]}; return args;
}
