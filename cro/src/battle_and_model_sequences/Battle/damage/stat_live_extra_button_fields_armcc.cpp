#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *button_slot;
__global_reg(3) unsigned char *panel;
__global_reg(1) void *first_button;

// CRO file offset 0xa4dfc.
extern "C" void battle_stat_live_extra_button_fields_store(void *button)
{
    field<void *>(button_slot,572)=button;
}

// CRO file offset 0xa4e1c.
extern "C" void battle_stat_live_extra_button_fields_capture()
{
    button_slot=field<unsigned char *>(button_slot,572);
}

// CRO file offset 0xa4e8c.
extern "C" void battle_stat_live_extra_button_fields_first()
{
    first_button=field<void *>(panel,572);
}
