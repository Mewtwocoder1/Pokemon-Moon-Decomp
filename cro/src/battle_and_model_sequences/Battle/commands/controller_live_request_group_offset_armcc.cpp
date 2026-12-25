#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned group;

// CRO file offset 0x88ac4.
extern "C" unsigned battle_controller_live_request_group_offset_offset(unsigned partial)
{
    return partial+8*group;
}
