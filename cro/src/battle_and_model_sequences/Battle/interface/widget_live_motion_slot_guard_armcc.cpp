#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) void *slot;
__global_reg(2) unsigned char *entry;

// CRO file offset 0x67e24.
extern "C" void battle_widget_live_motion_slot_guard_slot(void *owner,unsigned index)
{
    if(index<11) slot=field<void *>(entry,152);
}
