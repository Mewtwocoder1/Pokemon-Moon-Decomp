#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;
__global_reg(3) unsigned id;

// CRO file offset 0x45d34.
extern "C" int battle_scene_live_selection_signed_value_value(unsigned selected)
{
    if(selected==id) return field<signed char>(state,11); return 1;
}
