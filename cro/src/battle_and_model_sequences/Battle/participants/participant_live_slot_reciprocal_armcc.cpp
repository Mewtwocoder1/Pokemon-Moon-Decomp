#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned long long Wide; struct SlotArgs { unsigned high,group,low; };
__global_reg(2) unsigned slot;

// CRO file offset 0x7b7e0.
extern "C" __value_in_regs SlotArgs battle_participant_live_slot_reciprocal_product(unsigned reciprocal,unsigned group)
{
    const Wide product=static_cast<Wide>(reciprocal)*slot; SlotArgs args={static_cast<unsigned>(product>>32),group,static_cast<unsigned>(product)}; return args;
}
