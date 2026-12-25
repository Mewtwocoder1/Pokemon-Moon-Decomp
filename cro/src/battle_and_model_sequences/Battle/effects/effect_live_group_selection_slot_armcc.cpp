#include "../../../leaf_fields.hpp"
using cro::field;
struct RecordArgs { unsigned index; void *slot; };
__global_reg(7) unsigned char *records;

// CRO file offset 0x2b730.
extern "C" __value_in_regs RecordArgs battle_effect_live_group_selection_slot_slot(unsigned index)
{
    RecordArgs args={index,records+4*index}; return args;
}
