#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *slot;
__global_reg(1) unsigned char *controller;
__global_reg(4) unsigned clear;

// CRO file offset 0xf75c.
extern "C" void *battle_release_live_controller_slot_fields_pending()
{
    return field<void *>(slot,2720);
}

// CRO file offset 0xf790.
extern "C" void *battle_release_live_controller_slot_fields_auxiliary()
{
    return field<void *>(slot,2736);
}

// CRO file offset 0xf7d4.
extern "C" void battle_release_live_controller_slot_fields_resource()
{
    field<unsigned>(controller,2696)=clear;
}

// CRO file offset 0xf7f4.
extern "C" void battle_release_live_controller_slot_fields_secondary()
{
    field<unsigned>(controller,2700)=clear;
}
