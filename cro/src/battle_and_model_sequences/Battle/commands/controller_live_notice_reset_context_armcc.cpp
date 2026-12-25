#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *flag;
__global_reg(3) unsigned char *context;
__global_reg(1) unsigned char *state;

// CRO file offset 0xea28.
extern "C" void battle_controller_live_notice_reset_context_flag()
{
    flag+=141;
}

// CRO file offset 0xeb6c.
extern "C" void battle_controller_live_notice_reset_context_context()
{
    context=state+6272;
}
