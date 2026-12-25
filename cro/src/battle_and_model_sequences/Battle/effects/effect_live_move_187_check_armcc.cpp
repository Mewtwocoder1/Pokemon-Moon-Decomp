#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned move;

// CRO file offset 0xd73e8.
extern "C" bool battle_effect_live_move_187_check_move()
{
    return move==187;
}
