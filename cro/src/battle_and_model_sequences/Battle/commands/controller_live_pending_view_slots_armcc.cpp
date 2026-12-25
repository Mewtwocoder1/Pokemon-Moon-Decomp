#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *slot;
__global_reg(3) unsigned char *pending;

// CRO file offset 0x117b4.
extern "C" void *battle_controller_live_pending_view_slots_active()
{
    return field<void *>(slot,2704);
}

// CRO file offset 0x11840.
extern "C" void *battle_controller_live_pending_view_slots_pending()
{
    return field<void *>(slot,2720);
}

// CRO file offset 0x11844.
extern "C" void battle_controller_live_pending_view_slots_pending_address()
{
    pending=slot+2720;
}

// CRO file offset 0x11848.
extern "C" void battle_controller_live_pending_view_slots_activate(void *resource)
{
    field<void *>(slot,2704)=resource;
}
