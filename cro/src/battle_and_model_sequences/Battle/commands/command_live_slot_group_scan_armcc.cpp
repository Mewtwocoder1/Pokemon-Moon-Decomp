#include "../../../leaf_fields.hpp"
using cro::field;
struct SlotArgs { unsigned index; void *group; unsigned offset; };
__global_reg(3) unsigned char *slots;

// CRO file offset 0xdc4b8.
extern "C" __value_in_regs SlotArgs battle_command_live_slot_group_scan_group(unsigned index,void *group,unsigned offset)
{
    SlotArgs args={index,slots+2*offset,offset}; return args;
}
