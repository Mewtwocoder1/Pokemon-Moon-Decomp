#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned move;

// CRO file offset 0x13f14.
extern "C" void battle_effect_live_queued_move_id_narrow_move()
{
    move=static_cast<unsigned short>(move);
}
