#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *flags;

// CRO file offset 0x254ec.
extern "C" void battle_effect_live_action_flag_address_flags()
{
    flags+=69;
}
