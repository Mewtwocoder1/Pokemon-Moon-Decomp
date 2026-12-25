#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned type;

// CRO file offset 0x44d38.
extern "C" bool battle_scene_live_type_or_default_first_allowed(unsigned selected)
{
    return type==selected||type==4;
}
