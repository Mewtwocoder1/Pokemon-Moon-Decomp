#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *controller;

// CRO file offset 0x11954.
extern "C" unsigned battle_controller_live_exchange_command_fields_count()
{
    return controller[2690];
}

// CRO file offset 0x11984.
extern "C" void battle_controller_live_exchange_command_fields_packet(void *packet)
{
    field<void *>(controller,2628)=packet;
}

// CRO file offset 0x1198c.
extern "C" void battle_controller_live_exchange_command_fields_index(unsigned index)
{
    controller[2689]=index;
}
