#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned slot;

// CRO file offset 0x23ec8.
extern "C" void battle_effect_live_stream_target_lookup_slot(unsigned char *slots,unsigned index)
{
    slot=slots[index];
}
