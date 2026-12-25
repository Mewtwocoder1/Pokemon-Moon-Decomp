#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(8) unsigned packed;

// CRO file offset 0x7f144.
extern "C" __value_in_regs LiveArgs battle_participant_live_move_packed_fields_first(unsigned first,unsigned second,unsigned third,unsigned fourth)
{
    LiveArgs args={first,second,packed&31,fourth}; return args;
}

// CRO file offset 0x7f154.
extern "C" unsigned battle_participant_live_move_packed_fields_mask()
{
    return packed&31744;
}

// CRO file offset 0x7f198.
extern "C" unsigned battle_participant_live_move_packed_fields_shift()
{
    return packed<<17;
}
