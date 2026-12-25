#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *event;
__global_reg(6) unsigned option;
__global_reg(8) const unsigned char *slots;
__global_reg(1) unsigned index;
__global_reg(4) unsigned target;
__global_reg(5) unsigned mode;

// CRO file offset 0x21c00.
extern "C" void battle_followup_live_single_target_fields_option()
{
    option=event[16];
}

// CRO file offset 0x21c88.
extern "C" void battle_followup_live_single_target_fields_target()
{
    target=slots[index];
}

// CRO file offset 0x21c8c.
extern "C" void battle_followup_live_single_target_fields_mode()
{
    mode=event[4];
}

// CRO file offset 0x21d28.
extern "C" unsigned battle_followup_live_single_target_fields_selected(unsigned enabled)
{
    if(enabled) enabled=slots[index]; return enabled;
}
