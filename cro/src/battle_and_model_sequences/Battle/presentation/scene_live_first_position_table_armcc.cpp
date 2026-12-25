#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const float cro_address_Battle_078eb0[];
__global_reg(2) const float *positions;

// CRO file offset 0x78df0.
extern "C" void battle_scene_live_first_position_table_positions()
{
    positions=cro_address_Battle_078eb0;
}
