#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned *status;

// CRO file offset 0x3924.
extern "C" unsigned battle_command_live_fallback_status_status(unsigned result)
{
    if(!result) result=*status+2; return result;
}
