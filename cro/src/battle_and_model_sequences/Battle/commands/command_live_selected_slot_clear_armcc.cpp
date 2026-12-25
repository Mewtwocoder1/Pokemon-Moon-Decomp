#include "../../../leaf_fields.hpp"
using cro::field;
struct ClearArgs { unsigned char *slot; unsigned count; };
__global_reg(8) unsigned clear;

// CRO file offset 0x4d34.
extern "C" __value_in_regs ClearArgs battle_command_live_selected_slot_clear_clear(unsigned char *slot,unsigned count)
{
    if(count&1) *++slot=clear; ClearArgs args={slot,count}; return args;
}
