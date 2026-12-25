#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) const unsigned char *inactive;
__global_reg(2) unsigned group;
__global_reg(3) unsigned count;
__global_reg(8) unsigned char *reason;
__global_reg(6) unsigned index;

// CRO file offset 0x41bf8.
extern "C" void battle_scene_live_eligible_group_fields_inactive_count()
{
    count=inactive[group];
}

// CRO file offset 0x41c78.
extern "C" void battle_scene_live_eligible_group_fields_reason(unsigned selected,unsigned code)
{
    if(selected!=4) *reason=code;
}
