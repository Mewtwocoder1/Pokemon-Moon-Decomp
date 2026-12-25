#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *state;
__global_reg(6) void *clear;

// CRO file offset 0x62e94.
extern "C" void battle_message_live_resource_clear_handle_clear()
{
    field<void *>(state,96)=clear;
}
