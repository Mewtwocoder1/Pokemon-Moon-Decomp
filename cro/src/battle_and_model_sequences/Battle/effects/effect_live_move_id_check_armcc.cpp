#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned move;

// CRO file offset 0xd24dc.
extern "C" bool battle_effect_live_move_id_check_move()
{
    return move==237;
}
