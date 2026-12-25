#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned move;

// CRO file offset 0x90af4.
extern "C" bool battle_participant_live_move_id_range_valid()
{
    return move<720;
}
