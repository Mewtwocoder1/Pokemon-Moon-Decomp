#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned slot;
__global_reg(6) unsigned offset;

// CRO file offset 0x16148.
extern "C" void battle_turn_live_append_slot_index_append(unsigned char *base)
{
    base[offset]=slot;
}
