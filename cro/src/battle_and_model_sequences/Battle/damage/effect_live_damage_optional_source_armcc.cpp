#include "../../../leaf_fields.hpp"
using cro::field;
struct Frame { void *source; unsigned move; };
extern "C" void cro_target_Battle_postdamage_0867d8(void *,void *,unsigned,Frame *);
__global_reg(7) Frame *details;

// CRO file offset 0x18730.
extern "C" void battle_effect_live_damage_optional_source_source(void *state,void *target,void *source,unsigned move)
{
    Frame frame={source,move};
    if(source) details=&frame;
    else details=0;
    __schedule_barrier();
    cro_target_Battle_postdamage_0867d8(state,target,0,details);
}
