#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *flag;
__global_reg(3) unsigned char *state;

// CRO file offset 0xe6e4.
extern "C" void battle_controller_live_notice_context_flag()
{
    flag+=141;
}

// CRO file offset 0xe760.
extern "C" void *battle_controller_live_notice_context_context()
{
    return state+5120;
}
