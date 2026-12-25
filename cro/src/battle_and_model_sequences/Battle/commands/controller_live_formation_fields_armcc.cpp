#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *controller;
__global_reg(3) unsigned active_slot;
__global_reg(5) unsigned char *exchange_controller;

// CRO file offsets 0xf964, 0xfd24 and 0xfe0c.
extern "C" void battle_controller_store_live_active_slot()
{
    controller[2686]=active_slot;
}

// CRO file offsets 0x119d4, 0x11ab8 and 0x11b18.
extern "C" void *battle_controller_read_live_exchange_notice()
{
    return field<void *>(exchange_controller,2628);
}
