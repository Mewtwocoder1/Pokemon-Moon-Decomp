#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) const unsigned char *text;
__global_reg(8) unsigned visible;
__global_reg(7) unsigned pending;

// CRO file offset 0x9c65c.
extern "C" void battle_roster_live_controller_defaults_text_options(void *view,const unsigned char *defaults)
{
    text=defaults+272;
}

// CRO file offset 0x9c8dc.
extern "C" void battle_roster_live_controller_defaults_flags(unsigned char *controller)
{
    controller[45]=visible; controller[44]=visible; controller[46]=pending;
}
