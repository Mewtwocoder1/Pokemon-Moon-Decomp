#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *actor;

// CRO file offset 0x93184.
extern "C" unsigned battle_participant_live_animation_enabled_enabled()
{
    return actor[803];
}
