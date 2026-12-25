#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned category;

// CRO file offset 0xd2630.
extern "C" void battle_effect_live_event_category_set_category(unsigned flags)
{
    category=flags|512;
}
