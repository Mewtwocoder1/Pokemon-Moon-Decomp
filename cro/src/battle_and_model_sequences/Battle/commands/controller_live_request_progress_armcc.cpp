#include "../../../leaf_fields.hpp"
using cro::field;
struct RequestArgs { unsigned count,limit; };
__global_reg(5) unsigned char *record;
__global_reg(2) unsigned char *state;

// CRO file offset 0x120f4.
extern "C" void battle_controller_live_request_progress_record(unsigned clear,unsigned word_offset)
{
    record=state+4*word_offset;
}

// CRO file offset 0x12190.
extern "C" __value_in_regs RequestArgs battle_controller_live_request_progress_limit(unsigned count)
{
    RequestArgs args={count,state[2690]}; return args;
}
