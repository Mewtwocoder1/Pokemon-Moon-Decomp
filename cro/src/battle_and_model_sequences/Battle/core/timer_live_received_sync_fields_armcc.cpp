#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *timer;
__global_reg(4) unsigned status;
__global_reg(3) unsigned source;

// CRO file offset 0x2db6c.
extern "C" void battle_timer_live_received_sync_fields_received()
{
    timer[220]=status; timer[221]=source;
}
