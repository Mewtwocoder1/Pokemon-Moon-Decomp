#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned category;

// CRO file offset 0x8651c.
extern "C" void battle_effect_live_default_event_category_category()
{
    category=15;
}
