#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0b390c[];
__global_reg(7) unsigned char *rng;

// CRO file offset 0xb37cc.
extern "C" void battle_effect_live_rng_context_address_rng()
{
    rng=cro_address_Battle_0b390c;
}
