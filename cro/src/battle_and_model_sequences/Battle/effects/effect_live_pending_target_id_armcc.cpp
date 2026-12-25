#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;

// CRO file offset 0x868f4.
extern "C" unsigned battle_effect_live_pending_target_id_target()
{
    return state[3652];
}
