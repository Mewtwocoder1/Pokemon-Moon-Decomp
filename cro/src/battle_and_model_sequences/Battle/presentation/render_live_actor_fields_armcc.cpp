#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *render_actor;
__global_reg(6) unsigned disabled;
__global_reg(7) int invalid_accessory;

// CRO file offset 0x470fc.
extern "C" void battle_render_actor_initialize_live_flags()
{
    render_actor[219]=disabled;
    render_actor[220]=disabled;
    render_actor[224]=disabled;
    field<int>(render_actor,236)=invalid_accessory;
}
