#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) const unsigned char *move_data;
__global_reg(1) unsigned effect_value;
__global_reg(6) unsigned effect_flags;
__global_reg(5) unsigned move_type;

// CRO file offsets 0x8410c–0x84118.
extern "C" void battle_query_capture_optional_move_fields()
{
    if(move_data) { effect_value=field<unsigned>(move_data,12); effect_flags=move_data[18]; move_type=move_data[7]; }
    else { effect_value=0; effect_flags=0; }
}
