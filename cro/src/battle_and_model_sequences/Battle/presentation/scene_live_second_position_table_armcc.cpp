#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const float cro_address_Battle_0790dc[];
__global_reg(2) const float *positions;

// CRO file offset 0x78fa0.
extern "C" void battle_scene_live_second_position_table_positions()
{
    positions=cro_address_Battle_0790dc;
}
