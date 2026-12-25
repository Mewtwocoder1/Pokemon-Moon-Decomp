#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *core;
__global_reg(2) unsigned char *active;
__global_reg(4) unsigned zero;
__global_reg(3) unsigned maximum;

// CRO file offset 0x28744.
extern "C" void battle_move_live_pp_record_caps_clear_core(unsigned move)
{
    if(!move) core[3]=zero;
}

// CRO file offset 0x2875c.
extern "C" unsigned battle_move_live_pp_record_caps_core_pp(unsigned limit)
{
    if(limit) limit=core[3]; return limit;
}

// CRO file offset 0x287a8.
extern "C" void battle_move_live_pp_record_caps_clear_active(unsigned move)
{
    if(!move) active[3]=zero;
}

// CRO file offset 0x287c8.
extern "C" void battle_move_live_pp_record_caps_cap(unsigned pp)
{
    if(pp>maximum) active[3]=maximum;
}
