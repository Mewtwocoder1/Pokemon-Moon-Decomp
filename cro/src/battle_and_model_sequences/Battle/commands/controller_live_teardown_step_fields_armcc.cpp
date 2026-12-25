#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *controller;
__global_reg(5) unsigned clear;

// CRO file offset 0x122ec.
extern "C" void *battle_controller_live_teardown_step_fields_queue()
{
    return controller+2640;
}

// CRO file offset 0x122f4.
extern "C" void battle_controller_live_teardown_step_fields_clear_callback()
{
    field<unsigned>(controller,2552)=clear;
}

// CRO file offset 0x12310.
extern "C" void *battle_controller_live_teardown_step_fields_manager()
{
    return field<void *>(controller,2624);
}

// CRO file offset 0x12328.
extern "C" void battle_controller_live_teardown_step_fields_clear_manager()
{
    field<unsigned>(controller,2624)=clear;
}

// CRO file offset 0x12384.
extern "C" void battle_controller_live_teardown_step_fields_clear_buffer()
{
    field<unsigned>(controller,2600)=clear;
}
