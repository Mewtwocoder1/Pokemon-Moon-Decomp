#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *targets;

// CRO file offset 0x1d2d0.
extern "C" unsigned battle_effect_live_target_count_count()
{
    return targets[17];
}
