#include "../../../leaf_fields.hpp"
using cro::field;
struct ClearArgs { unsigned char *slot; unsigned count; };
__global_reg(7) unsigned clear;

// CRO file offset 0xdd0d4.
extern "C" __value_in_regs ClearArgs battle_command_live_clear_odd_slot_clear(unsigned char *slot,unsigned count)
{
    if(count&1) *++slot=clear; ClearArgs args={slot,count}; return args;
}
