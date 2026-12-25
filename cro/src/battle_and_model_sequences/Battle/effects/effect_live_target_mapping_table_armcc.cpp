#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned char cro_address_Battle_0bee00[];
__global_reg(4) const unsigned char *targets;

// CRO file offset 0xbeda8.
extern "C" void battle_effect_live_target_mapping_table_targets()
{
    targets=cro_address_Battle_0bee00;
}
