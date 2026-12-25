#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned long long Wide; struct SlotArgs { unsigned high,low,scale; };
__global_reg(2) unsigned slot;

// CRO file offset 0xde434.
extern "C" __value_in_regs SlotArgs battle_participant_live_local_slot_reciprocal_product(unsigned previous,unsigned low,unsigned scale)
{
    Wide product=static_cast<Wide>(scale)*slot; SlotArgs args={static_cast<unsigned>(product>>32),static_cast<unsigned>(product),scale}; return args;
}
